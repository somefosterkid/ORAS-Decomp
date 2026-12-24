#!/usr/bin/env python3
"""unsetcheck.py (g6t2516): locals a draft may read before they are set. structsearch.py refuses a variant with one its start does not have.

  jumped(text)      the locals some path reads before they are set (setflow.py, the one detector; g6t2539: of the 51 rows below it names the
                    47 that are wrong, the token search that stood here named 4 sound ones too and no plain 'T v;' that is never set)
  warned(log, name) the locals armcc names for source file NAME: C3017W, may be used before being set

g6t2530 found 51 such copies in 1,071 kept drafts; armcc warned in 39 of 45, so both are asked."""
import re

import setflow

WARNED = re.compile(r'"([^"\n]+)", line \d+[^\n]*?C3017W: (\w+) may be used before being set')


def jumped(text):
    return {v for _, v in setflow.unset_text(text)}


def warned(log, name):
    return {w for f, w in WARNED.findall(log or "") if re.split(r"[\\/]", f)[-1] == name}
