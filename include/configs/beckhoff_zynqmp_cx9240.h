/* SPDX-License-Identifier: GPL-2.0+ */
/*
 * Copyright (C) Beckhoff Automation GmbH & Co. KG
 */

#ifndef __CONFIG_BECKHOFF_CX9240_H
#define __CONFIG_BECKHOFF_CX9240_H

#include <configs/xilinx_zynqmp.h>
#include <configs/beckhoff_zynqmp.h>

#undef CFG_EXTRA_ENV_SETTINGS
#define CFG_EXTRA_ENV_SETTINGS \
	ENV_MEM_LAYOUT_SETTINGS \
	BOOTENV \
	BECKHOFF_ZYNQMP_LOAD_FPGA \
	"fdt_addr_r=0x28000000\0" \
	"fpga_fallback_file=CX9240-B000-3.bin\0" \
	"eth_phy_configure_leds=" \
		"mdio write ${eth_addr} 0x1c 0x8807;" \
		"mdio write ${eth_addr} 0x1c 0xb410;" \
		"mdio write ${eth_addr} 0x1c 0xb8ea;" \
		"echo \"${eth_addr}: LEDs configured\";" \
		"exit;" \
	"\0" \
	"preboot=" \
	"led red:pwr on; led green:pwr on; led blue:pwr off;" \
	"env set eth_addr ethernet@ff0c0000;" \
	"run eth_phy_configure_leds;" \
	"run eth_phy_eee_advertisement_disable;" \
	"env set eth_addr ethernet@ff0d0000;" \
	"run eth_phy_configure_leds;" \
	"run eth_phy_eee_advertisement_disable;" \
	"run audio_soft_reset_deassert;" \
	"run load_fpga_bitstream;" \
	"\0"

#endif /* __CONFIG_BECKHOFF_CX9240_H */
