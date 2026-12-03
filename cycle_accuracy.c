#include "cycle_accuracy.h"
#include "mmu.h"

#define P_MMU_TIME ((mmu_enabled()) ? 90 : 0)

uint16_t ca_calc_eftime_do(uint8_t src_mod, uint8_t dst_mod,
			   uint16_t dst0src0, uint8_t dst0src0mc,
			   uint16_t dst0srcN, uint8_t dst0srcNmc,
			   uint16_t dstN,     uint8_t dstNmc)
{
	uint16_t rtime;

	rtime = 0;
	if (dst_mod == 0) {
		if (src_mod == 0) {
			rtime += dst0src0;
			rtime += dst0src0mc * P_MMU_TIME;
		} else {
			rtime += dst0srcN;
			rtime += dst0srcNmc * P_MMU_TIME;
		}
	} else {
		rtime += dstN;
		rtime += dstNmc * P_MMU_TIME;
	}

	return rtime;
}

uint16_t ca_calc_eftime_so(uint8_t src_mod, uint8_t dst_mod,
			   uint16_t dst0, uint8_t dst0mc,
			   uint16_t dstN, uint8_t dstNmc)
{
	uint16_t rtime;

	rtime = 0;
	if (dst_mod == 0) {
		rtime += dst0;
		rtime += dst0mc * P_MMU_TIME;
	} else {
		rtime += dstN;
		rtime += dstNmc * P_MMU_TIME;
	}

	return rtime;
}

uint16_t ca_calc_eftime_mov(uint8_t src_mod, uint8_t dst_mod, uint8_t dst_reg)
{
	/* TODO */
	return 0;
}

uint16_t ca_calc_dsttime(uint8_t src_mod, uint8_t dst_mod,
			 uint8_t is_reg, uint16_t adr)
{
	uint16_t rtime;

	rtime = 0;

	if (!is_reg && adr % 2)
		rtime += 150;

	switch (dst_mod) {
	case 0:
		break;
	case 1:
	case 2:
		rtime += 860;
		rtime += 1 * P_MMU_TIME;
		break;
	case 3:
		rtime += 1920;
		rtime += 2 * P_MMU_TIME;
		break;
	case 4:
		rtime += 1040;
		rtime += 1 * P_MMU_TIME;
		break;
	case 5:
		rtime += 2070;
		rtime += 2 * P_MMU_TIME;
		break;
	case 6:
		rtime += 1860;
		rtime += 2 * P_MMU_TIME;
		break;
	case 7:
		rtime += 2890;
		rtime += 3 * P_MMU_TIME;
		break;
	default:
		break;
	}
	switch (dst_mod) {
	case 1:
	case 2:
	case 3:
	case 6:
	case 7:
		rtime += (src_mod > 0) ? 85 : 0;
		break;
	default:
		break;
	}

	return rtime;
}

uint16_t ca_calc_srctime(uint8_t src_mod)
{
	uint16_t rtime;

	rtime = 0;
	switch (src_mod) {
	case 0:
		break;
	case 1:
	case 2:
		rtime += 890;
		rtime += 1 * P_MMU_TIME;
		break;
	case 3:
		rtime += 1920;
		rtime += 2 * P_MMU_TIME;
		break;
	case 4:
		rtime += 1040;
		rtime += 1 * P_MMU_TIME;
		break;
	case 5:
		rtime += 2070;
		rtime += 2 * P_MMU_TIME;
		break;
	case 6:
		rtime += 1860;
		rtime += 2 * P_MMU_TIME;
		break;
	case 7:
		rtime += 2890;
		rtime += 3 * P_MMU_TIME;
		break;
	default:
		break;
	}

	return rtime;
}
