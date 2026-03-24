// SPDX-License-Identifier: GPL-2.0
/*
 * Stub symbols for drivers disabled under MK boot (CCCI, Phoenix).
 * These are referenced by other drivers that don't guard their
 * calls behind the appropriate Kconfig.
 */
#include <linux/export.h>

#ifndef CONFIG_MTK_CCCI_DEVICES
typedef void (*ccci_sys_cb_func_t)(unsigned int);

int register_ccci_sys_call_back(int md_id, unsigned int id,
				ccci_sys_cb_func_t func)
{
	return -1;
}
EXPORT_SYMBOL(register_ccci_sys_call_back);
#endif

#ifndef CONFIG_OPLUS_FEATURE_PHOENIX
int phx_is_system_boot_completed(void)
{
	return 0;
}
EXPORT_SYMBOL(phx_is_system_boot_completed);

int phx_is_phoenix_boot_completed(void)
{
	return 1;
}
EXPORT_SYMBOL(phx_is_phoenix_boot_completed);

void phx_set_boot_error(const char *error)
{
}
EXPORT_SYMBOL(phx_set_boot_error);
#endif
