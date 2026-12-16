// free signals: https://194-242-56-10.sslip.io/m/gh
#[path = "wavetrend_wrapper.rs"]
pub mod wavetrend_wrapper;

pub use wavetrend_wrapper::{CudaWavetrend, CudaWavetrendBatch, CudaWavetrendError};
