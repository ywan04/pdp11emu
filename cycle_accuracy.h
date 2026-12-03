#include <stdint.h>

uint16_t ca_calc_eftime_do(uint8_t src_mod, uint8_t dst_mod,
			   uint16_t dst0src0, uint8_t dst0src0mc,
			   uint16_t dst0srcN, uint8_t dst0srcNmc,
			   uint16_t dstN,     uint8_t dstNmc);
uint16_t ca_calc_eftime_so(uint8_t src_mod, uint8_t dst_mod,
			   uint16_t dst0, uint8_t dst0mc,
			   uint16_t dstN, uint8_t dstNmc);
uint16_t ca_calc_eftime_mov(uint8_t src_mod, uint8_t dst_mod, uint8_t dst_reg);
uint16_t ca_calc_dsttime(uint8_t src_mod, uint8_t dst_mod,
			 uint8_t is_reg, uint16_t adr);
uint16_t ca_calc_srctime(uint8_t src_mod);
