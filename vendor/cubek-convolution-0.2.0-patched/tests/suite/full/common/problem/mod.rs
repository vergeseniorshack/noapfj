// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
mod problem_size;

#[macro_export]
macro_rules! testgen_convolution_problem {
    ($algorithm: expr, $dtypes: expr, $tiling_scheme: expr, $swizzle: expr, $partition_buffering: expr) => {
        $crate::testgen_convolution_problem_size!(
            $algorithm,
            $dtypes,
            $tiling_scheme,
            $swizzle,
            $partition_buffering
        );
    };
}
