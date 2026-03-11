#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xb119d125, "debugfs_create_u32" },
	{ 0xe709eacd, "platform_device_put" },
	{ 0xbc22a160, "input_set_capability" },
	{ 0x21eac63b, "acpi_dev_found" },
	{ 0x23f25c0a, "__dynamic_pr_debug" },
	{ 0xcd6e032e, "kernel_read" },
	{ 0xeca249d3, "backlight_device_register" },
	{ 0xf46d5bf3, "mutex_lock" },
	{ 0x5a844b26, "__x86_indirect_thunk_rax" },
	{ 0xf46d5bf3, "mutex_unlock" },
	{ 0x28a10720, "devm_platform_profile_register" },
	{ 0x38c552b5, "sysfs_create_group" },
	{ 0xeaf4cfe3, "led_classdev_register_ext" },
	{ 0xa3369105, "devm_hwmon_device_register_with_info" },
	{ 0x204846e1, "_dev_err" },
	{ 0x67628f51, "msleep" },
	{ 0x1a315e18, "sparse_keymap_entry_from_scancode" },
	{ 0xc3c4e0cb, "sparse_keymap_report_event" },
	{ 0x18bfdc27, "platform_profile_notify" },
	{ 0x71798f7e, "delayed_work_timer_fn" },
	{ 0x62b96eea, "param_ops_bool" },
	{ 0x62b96eea, "param_ops_int" },
	{ 0xd272d446, "__fentry__" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xe8213e80, "_printk" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0xb1aae510, "wmi_evaluate_method" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0xd272d446, "i8042_lock_chip" },
	{ 0x282ecbcc, "i8042_command" },
	{ 0xd272d446, "i8042_unlock_chip" },
	{ 0x361eec3f, "ec_read" },
	{ 0xc609ff70, "strncpy" },
	{ 0xa5c7582d, "strsep" },
	{ 0xd09b06f5, "kstrtoint" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0x97d7321b, "acpi_format_exception" },
	{ 0x43a349ca, "strlen" },
	{ 0xbd069841, "kstrtoull" },
	{ 0xdd6830c7, "sprintf" },
	{ 0x173ec8da, "sscanf" },
	{ 0x82fd7238, "__ubsan_handle_shift_out_of_bounds" },
	{ 0xe6112ad6, "wmi_has_guid" },
	{ 0x09885971, "rfkill_unregister" },
	{ 0x09885971, "rfkill_destroy" },
	{ 0x85acaba2, "cancel_delayed_work_sync" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x09bfd9d2, "filp_open" },
	{ 0x3a40fa4d, "kernel_write" },
	{ 0xeef04db4, "filp_close" },
	{ 0x651bbffe, "acpi_evaluate_object" },
	{ 0xb5e4bc6c, "input_event" },
	{ 0xa23286e2, "input_unregister_device" },
	{ 0x87ede8be, "debugfs_remove" },
	{ 0xe709eacd, "platform_device_unregister" },
	{ 0x3fc166a4, "platform_driver_unregister" },
	{ 0x19d5e86c, "wmi_remove_notify_handler" },
	{ 0xbd9aacde, "round_jiffies_relative" },
	{ 0xaef1f20d, "system_percpu_wq" },
	{ 0x8ce83585, "queue_delayed_work_on" },
	{ 0x3dcb6aa5, "rfkill_set_sw_state" },
	{ 0x23da0b63, "rfkill_set_hw_state_reason" },
	{ 0x78606955, "rfkill_alloc" },
	{ 0xb8742e01, "rfkill_register" },
	{ 0xf1f059ea, "ec_write" },
	{ 0x5bb0a353, "led_classdev_unregister" },
	{ 0xfb2bc32b, "backlight_device_unregister" },
	{ 0x304e5fa4, "sysfs_remove_group" },
	{ 0x9c25c67b, "dmi_check_system" },
	{ 0x602be3cc, "dmi_walk" },
	{ 0x727e57a3, "__acpi_video_get_backlight_type" },
	{ 0xbd597351, "input_allocate_device" },
	{ 0x6c6573bb, "sparse_keymap_setup" },
	{ 0x040b45e0, "wmi_install_notify_handler" },
	{ 0xa9953ec9, "input_register_device" },
	{ 0xcd88bae2, "acpi_dev_get_first_match_dev" },
	{ 0x79462ac8, "put_device" },
	{ 0x9dfa616f, "input_set_abs_params" },
	{ 0x3597c4fe, "__platform_driver_register" },
	{ 0x154c15e7, "platform_device_alloc" },
	{ 0x6b0da571, "platform_device_add" },
	{ 0xa23286e2, "input_free_device" },
	{ 0x063cc594, "wmi_query_block" },
	{ 0x09170b37, "debugfs_create_dir" },
	{ 0x3583050f, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xb119d125,
	0xe709eacd,
	0xbc22a160,
	0x21eac63b,
	0x23f25c0a,
	0xcd6e032e,
	0xeca249d3,
	0xf46d5bf3,
	0x5a844b26,
	0xf46d5bf3,
	0x28a10720,
	0x38c552b5,
	0xeaf4cfe3,
	0xa3369105,
	0x204846e1,
	0x67628f51,
	0x1a315e18,
	0xc3c4e0cb,
	0x18bfdc27,
	0x71798f7e,
	0x62b96eea,
	0x62b96eea,
	0xd272d446,
	0xd272d446,
	0xe8213e80,
	0xbd03ed67,
	0xb1aae510,
	0xcb8b6ec6,
	0xd272d446,
	0xd272d446,
	0x282ecbcc,
	0xd272d446,
	0x361eec3f,
	0xc609ff70,
	0xa5c7582d,
	0xd09b06f5,
	0x90a48d82,
	0x97d7321b,
	0x43a349ca,
	0xbd069841,
	0xdd6830c7,
	0x173ec8da,
	0x82fd7238,
	0xe6112ad6,
	0x09885971,
	0x09885971,
	0x85acaba2,
	0xe4de56b4,
	0x09bfd9d2,
	0x3a40fa4d,
	0xeef04db4,
	0x651bbffe,
	0xb5e4bc6c,
	0xa23286e2,
	0x87ede8be,
	0xe709eacd,
	0x3fc166a4,
	0x19d5e86c,
	0xbd9aacde,
	0xaef1f20d,
	0x8ce83585,
	0x3dcb6aa5,
	0x23da0b63,
	0x78606955,
	0xb8742e01,
	0xf1f059ea,
	0x5bb0a353,
	0xfb2bc32b,
	0x304e5fa4,
	0x9c25c67b,
	0x602be3cc,
	0x727e57a3,
	0xbd597351,
	0x6c6573bb,
	0x040b45e0,
	0xa9953ec9,
	0xcd88bae2,
	0x79462ac8,
	0x9dfa616f,
	0x3597c4fe,
	0x154c15e7,
	0x6b0da571,
	0xa23286e2,
	0x063cc594,
	0x09170b37,
	0x3583050f,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"debugfs_create_u32\0"
	"platform_device_put\0"
	"input_set_capability\0"
	"acpi_dev_found\0"
	"__dynamic_pr_debug\0"
	"kernel_read\0"
	"backlight_device_register\0"
	"mutex_lock\0"
	"__x86_indirect_thunk_rax\0"
	"mutex_unlock\0"
	"devm_platform_profile_register\0"
	"sysfs_create_group\0"
	"led_classdev_register_ext\0"
	"devm_hwmon_device_register_with_info\0"
	"_dev_err\0"
	"msleep\0"
	"sparse_keymap_entry_from_scancode\0"
	"sparse_keymap_report_event\0"
	"platform_profile_notify\0"
	"delayed_work_timer_fn\0"
	"param_ops_bool\0"
	"param_ops_int\0"
	"__fentry__\0"
	"__x86_return_thunk\0"
	"_printk\0"
	"__ref_stack_chk_guard\0"
	"wmi_evaluate_method\0"
	"kfree\0"
	"__stack_chk_fail\0"
	"i8042_lock_chip\0"
	"i8042_command\0"
	"i8042_unlock_chip\0"
	"ec_read\0"
	"strncpy\0"
	"strsep\0"
	"kstrtoint\0"
	"__ubsan_handle_out_of_bounds\0"
	"acpi_format_exception\0"
	"strlen\0"
	"kstrtoull\0"
	"sprintf\0"
	"sscanf\0"
	"__ubsan_handle_shift_out_of_bounds\0"
	"wmi_has_guid\0"
	"rfkill_unregister\0"
	"rfkill_destroy\0"
	"cancel_delayed_work_sync\0"
	"__ubsan_handle_load_invalid_value\0"
	"filp_open\0"
	"kernel_write\0"
	"filp_close\0"
	"acpi_evaluate_object\0"
	"input_event\0"
	"input_unregister_device\0"
	"debugfs_remove\0"
	"platform_device_unregister\0"
	"platform_driver_unregister\0"
	"wmi_remove_notify_handler\0"
	"round_jiffies_relative\0"
	"system_percpu_wq\0"
	"queue_delayed_work_on\0"
	"rfkill_set_sw_state\0"
	"rfkill_set_hw_state_reason\0"
	"rfkill_alloc\0"
	"rfkill_register\0"
	"ec_write\0"
	"led_classdev_unregister\0"
	"backlight_device_unregister\0"
	"sysfs_remove_group\0"
	"dmi_check_system\0"
	"dmi_walk\0"
	"__acpi_video_get_backlight_type\0"
	"input_allocate_device\0"
	"sparse_keymap_setup\0"
	"wmi_install_notify_handler\0"
	"input_register_device\0"
	"acpi_dev_get_first_match_dev\0"
	"put_device\0"
	"input_set_abs_params\0"
	"__platform_driver_register\0"
	"platform_device_alloc\0"
	"platform_device_add\0"
	"input_free_device\0"
	"wmi_query_block\0"
	"debugfs_create_dir\0"
	"module_layout\0"
;

MODULE_INFO(depends, "platform_profile,sparse-keymap,wmi,video");


MODULE_INFO(srcversion, "B3E002E8A9F44701CDCAC73");
