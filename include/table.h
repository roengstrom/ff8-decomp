#ifndef TABLE_H
#define TABLE_H

#include "common.h"

/**
 * Tables in FF8 seem to use a common format for their data tables.
 * Those tables were likely built from some external in house tool.
 * The format of those tables are:
 *
 *  - 2 bytes stating how many entries in the tables
 *  - followed by a list of 2 byte values holding an offset to where the entry lies
 *  - followed by the actual table data
 *
 *   e.g.:
 *
 *   offset  size  value    meaning
 *   0x00    2     3        the table has 3 entries
 *   0x02    2     0x08     entry 0 starts at offset 0x08
 *   0x04    2     0x00     entry 1 is empty
 *   0x06    2     0x0E     entry 2 starts at offset 0x0E
 *   0x08    6     "Hello"  entry 0, a text that ends with a zero byte
 *   0x0E    6     "World"  entry 2
 */

#define getTableCount(table) (((u16 *)(table))[0])

// Offset of an entry from the start of the table. 0 means the entry is empty.
#define getTableOffset(table, id) (((u16 *)(table))[(id) + 1])

#define getTableEntry(table, id) ((u8 *)(table) + getTableOffset(table, id))

#endif
