#include <stdint.h>

#ifndef CHIP8_H
#define CHIP8_H

#define memory_size 4096
/* programs are written to memory starting at 0x200 
0xF00 - 0xFFF are reserved for display refresh
0xEA0 - 0xEFF are reserved for system use
*/

uint8_t memory[memory_size];
uint16_t V[16]; //registers

uint8_t delay_timer;
uint8_t sound_timer;

uint64_t display[32];


#endif