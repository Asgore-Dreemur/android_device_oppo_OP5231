/*
 * SPDX-FileCopyrightText: The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

// Empty shim to satisfy system_ext/lib64/libsource.so's DT_NEEDED on
// libui_shim.so.
//
// system_ext/lib64/libsource.so (MediaTek videotelephony) declares a
// runtime dependency on libui_shim.so, but symbol analysis shows that all
// symbols it imports are already provided by AOSP libui / libutils /
// libmedia / libstagefright and by the vendor VT libraries (libcomutils,
// libsignal, libvcodec_cap). Nothing needs to be forwarded, so this
// library is intentionally empty apart from a placeholder symbol to keep
// the ELF valid.

extern "C" void libui_shim_placeholder() {}
