// free signals: https://194-242-56-10.sslip.io/m/gh
mod config;
mod matmul;
mod partition;
mod setup;

pub use partition::{ColMajorGlobalPartitionMatmul, RowMajorGlobalPartitionMatmul};
pub use setup::PartitionedBatchMatmulFamily;
