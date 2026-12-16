// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
//! Solves full reductions by loading blocks into shared memory.
//! Handles memory movement, bound checks, plane specialization.

pub mod memory;
pub mod multi_stage;
pub mod read;
pub mod single_stage;

mod base;
mod shared;
mod specialization;
mod write;

pub use base::*;
pub use shared::*;
pub use specialization::*;
pub use write::*;
