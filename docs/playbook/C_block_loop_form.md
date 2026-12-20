# C. Block order / loop / branch form
6 of 132 rows (g6t1018, g6t1019, g6t1020), 195 aligned top row.

## Recognise it
- Same instructions, blocks in another order; branch polarity or cmp chain differs (bhi vs blt, ldreq/cmpeq chain vs moveq/movne bool arithmetic) (0x0032124C).
- Loop shape: game enters at the test (b cond) or rotated do-while; ours the other way (g6t1022: -Otime rotates while loops, do-while forces rotation).
- Shared failure/exit blocks sit in a different place.

## What fixed it
- switch case bodies in the game block order, not label order: DllField 0x31758/0x32334/0x33494 13 aligned -> match (cases 0,4,2,6,1,7,3,5).
- Put exit labels (immune:/failed:/restore:) inside the first block that reaches them: DllBattle 0x1F384 309->283.
- Copy the byte count into a local before a loop that stores bytes (u8 stores alias): 283->187 (DllBattle 0x1F384 f1e).
- Wrap ptmf null tests as one wrapping if, not an early return: 22->8 aligned x4 twins (OperatorBase::vf5).
- && chains as nested ifs, not bool arithmetic: 0x0032124C 21->19.
- Unsigned field types for a state switch (bhi): DllFieldEventFishing 0x101C 20->19.
- Clamp then test directly (if(x>4)x=4; if(x!=0)), no flag variable (DllBattle 0xB7494).

## Did NOT work
- Writing the down-count by hand: merged both loops via a shared tail.
- A swapped constant order: pool order follows source order (see K).

## Tools
fm_show.py (game left, ours right), goto-block placement is manual; twindraft/m2c order case labels poorly (suggested fix in lessons).
