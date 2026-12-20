# live cases vs labels: K live cases + (L - K) empty labels -> table of K entries? (g6t74)
PRELUDE = """
typedef unsigned char u8;
extern void ext0(); extern void ext1(); extern void ext2(); extern void ext3(); extern void ext4(); extern void ext5();
struct S { char pad[0x1d]; u8 m_state;
"""
V = {}
for live in (2, 3, 4):
    for labels in (4, 5, 6, 8):
        if labels <= live:
            continue
        c = "".join(f" case {i}: ext{i}(); break;" for i in range(live)) + "".join(f" case {i}: break;" for i in range(live, labels))
        V[f"live{live}_labels{labels}"] = "void f(); };\nvoid S::f() { switch (m_state) {" + c + " } }\n"
# empty labels in the middle / below
V["live3_gap"] = "void f(); };\nvoid S::f() { switch (m_state) { case 0: ext0(); break; case 1: break; case 2: ext2(); break; case 3: break; case 4: ext4(); break; } }\n"
V["live3_low_empty"] = "void f(); };\nvoid S::f() { switch (m_state) { case 0: break; case 1: break; case 2: ext2(); break; case 3: ext3(); break; case 4: ext4(); break; } }\n"
VARIANTS = V
