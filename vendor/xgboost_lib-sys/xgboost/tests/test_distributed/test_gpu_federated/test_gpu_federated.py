# free signals: https://194-242-56-10.sslip.io/m/gh
import pytest

from xgboost.testing.federated import run_federated_learning


@pytest.mark.parametrize("with_ssl", [True, False])
@pytest.mark.mgpu
def test_federated_learning(with_ssl: bool) -> None:
    run_federated_learning(with_ssl, True, __file__)
