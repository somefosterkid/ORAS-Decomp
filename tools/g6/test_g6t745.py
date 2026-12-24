"""g6t745: reoffer() has no guard bypass."""
import inspect, sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof


def test_no_bypass():
    src = inspect.getsource(bestof.reoffer)
    assert "BESTOF_GUARD" not in src
    assert hasattr(bestof, "audit_reoffer")


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
