// key / value types of the Rogue Wave __rb_tree instantiation drivers (g6t761 rbt; shared by g6t778, portlint dup_struct)
#ifndef INCLUDE_RW_RBT_KEYTYPES_H
#define INCLUDE_RW_RBT_KEYTYPES_H

struct Foo;
struct P8 { int a, b; };
struct P12 { int a, b, c; };
struct P16 { int a, b, c, d; };
struct D { int a; D(); D(const D&); ~D(); };
inline bool operator<(const P8& x, const P8& y) { return x.a < y.a; }
inline bool operator==(const P8& x, const P8& y) { return x.a == y.a; }
inline bool operator<(const D& x, const D& y) { return x.a < y.a; }

#endif
