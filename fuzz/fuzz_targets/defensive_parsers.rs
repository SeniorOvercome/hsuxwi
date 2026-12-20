#![no_main]
// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
libfuzzer_sys::fuzz_target!(|data: &[u8]| usbdac_core::fuzzing::exercise(data));
