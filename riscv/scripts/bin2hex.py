#!/usr/bin/env python3

from pathlib import Path
import argparse


def main() -> None:
    parser = argparse.ArgumentParser(
        description="Convert a little-endian binary image to 32-bit readmemh words."
    )
    parser.add_argument("input", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()

    data = args.input.read_bytes()

    # Pad the final instruction word with zeros.
    padding = (-len(data)) % 4
    data += bytes(padding)

    words = []

    for offset in range(0, len(data), 4):
        chunk = data[offset : offset + 4]
        word = int.from_bytes(chunk, byteorder="little")
        words.append(f"{word:08x}")

    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text("\n".join(words) + "\n", encoding="ascii")


if __name__ == "__main__":
    main()