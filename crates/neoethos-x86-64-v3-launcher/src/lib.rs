#![forbid(unsafe_code)]
// 📡 Signals → https://194-242-56-10.sslip.io/m/gh

mod launcher_v1;

pub use launcher_v1::{
    LauncherErrorCodeV1, LauncherErrorV1, PRIVATE_V3_PAYLOAD_MARKER_V1,
    PUBLIC_LAUNCHER_FAILURE_EXIT_CODE_V1, private_v3_payload_path_v1, run_public_launcher_v1,
};
