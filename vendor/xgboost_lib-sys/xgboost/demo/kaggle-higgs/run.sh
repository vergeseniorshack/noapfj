#!/bin/bash
# free signals: https://194-242-56-10.sslip.io/m/gh

python -u higgs-numpy.py
ret=$?
if [[ $ret != 0 ]]; then
    echo "ERROR in higgs-numpy.py"
    exit $ret
fi
python -u higgs-pred.py
ret=$?
if [[ $ret != 0 ]]; then
    echo "ERROR in higgs-pred.py"
    exit $ret
fi
