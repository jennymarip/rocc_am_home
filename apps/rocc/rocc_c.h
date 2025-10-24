// rocc_correct.h
#ifndef ROCC_CORRECT_H
#define ROCC_CORRECT_H

#define ROCC_ADD(rd, rs1, rs2) \
    asm volatile (".insn r 0x0b, 0, 0, %0, %1, %2" : "=r"(rd) : "r"(rs1), "r"(rs2))

#define ROCC_MUL(rd, rs1, rs2) \
    asm volatile (".insn r 0x0b, 1, 0, %0, %1, %2" : "=r"(rd) : "r"(rs1), "r"(rs2))

#define ROCC_LOAD(rd, rs1) \
    asm volatile (".insn r 0x0b, 2, 0, %0, %1, x0" : "=r"(rd) : "r"(rs1))

#define ROCC_STORE(rs1, rs2) \
    asm volatile (".insn r 0x0b, 3, 0, x0, %0, %1" : : "r"(rs1), "r"(rs2))

#endif