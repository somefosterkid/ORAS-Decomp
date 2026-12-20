"""Run python3 -I tools/g6/test_record_audit_codex2.py from the worktree."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("orig")  # skip cleanly without the prerequisites
from pathlib import Path
import sys
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import record_audit_codex2 as audit
import stackagg as sa


class Translation(unittest.TestCase):
    def test_different_revision_keys(self):
        image = object()
        with patch.object(audit.match, 'locate', return_value=(image, 0x20, 0x40)) as locate, \
                patch.object(audit.importmap, 'resolve', return_value=('code.bin', 0x110000, 0x120000, '')) as resolve:
            self.assertEqual(sa.callee_where('sub_DllFixture_00000040'), '0x00120000')
            locate.assert_called_once_with('DllFixture:0x00000040')
            resolve.assert_called_once_with(image, 0x20)

    def test_local_and_cross_module(self):
        with patch.object(audit.match, 'locate', return_value=(object(), 32, 64)), \
                patch.object(audit.importmap, 'resolve') as resolve:
            resolve.return_value = None
            self.assertEqual(sa.callee_where('f_DllFixture_00000040'), 'DllFixture:0x00000040')
            resolve.return_value = ('DllOther', 0x50, 0x80, '')
            self.assertEqual(sa.callee_where('FUN_DllFixture_00000040'), 'DllOther:0x00000080')
            resolve.return_value = ('DllOther', 0x50, None, '')
            self.assertIsNone(sa.callee_where('sub_DllFixture_00000040'))

    def test_unknown_translation(self):
        with patch.object(audit.match, 'locate', return_value=(object(), None, 64)), \
                patch.object(audit.importmap, 'resolve') as resolve:
            self.assertIsNone(sa.callee_where('sub_DllFixture_00000040'))
            resolve.assert_not_called()

    def test_calls(self):
        body = """
    Unk_Rec8_example rec;
    float sp4;
    u32 sp8[2];
    sub_DllTest_00000040(f(x, y), (u32) &rec.m_0, &sp4, sp8, &rec);
    sub_DllTest_00000040(&rec.m_4, &sp8[1]);
"""
        self.assertEqual([a[1:] for a in audit.arguments(body)],
                         [(1, 'Unk_Rec8_example', None), (2, '-', 4), (3, '-', 8)])

    def test_battle(self):
        # Integration test with the same project inputs as the drafter.
        name = 'sub_DllBattle_00000B10'
        self.assertEqual(sa.callee_where(name), '0x00475680')
        self.assertEqual(sa.game_extent(name, 2), 12)
        ty = 'Unk_Rec8_DllBattle_00000B10'
        self.assertEqual(audit.sizes([ty])[ty], 12)


if __name__ == '__main__':
    unittest.main()
