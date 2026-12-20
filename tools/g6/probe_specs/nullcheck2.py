# g6t136: a second "cmp r4,#0; beq" on a pointer already tested (game 0x003A77E0 NodePool::alloc):
# ldr r4,[r5,#0x34]; cmp r4,#0; beq ret0; ldr r2,[r4,#8]; str r2,[r5,#0x34]; ldr r2,[r4,#8]; cmp r2,#0;
# strne r7,[r2,#4]; cmp r4,#0; beq ret0; str r0,[r4,#0x14] ...
PRELUDE = """
struct Node { int a; Node *prev; Node *next; int c; int d; int e; };
struct List { Node *head;
  Node *Pop() { Node *n = head; if (n) { head = n->next; if (n->next) n->next->prev = 0; } return n; }
  Node *Pop2() { Node *n = head; if (n == 0) return 0; head = n->next; if (n->next) n->next->prev = 0; return n; }
  Node *Pop3() { if (head == 0) return 0; Node *n = head; head = n->next; if (n->next) n->next->prev = 0; return n; }
  Node *Pop4() { Node *n = 0; if (head) { n = head; head = n->next; if (n->next) n->next->prev = 0; } return n; }
};
struct Pool { int p[13]; List free; Node *Alloc(int x, int y); Node *AllocB(int x, int y); Node *AllocC(int x, int y); Node *AllocD(int x, int y); Node *AllocE(int x, int y); Node *AllocF(int x, int y); };
static inline Node *PopFree(List &l) { Node *n = l.head; if (n) { l.head = n->next; if (n->next) n->next->prev = 0; } return n; }
static inline Node *PopFreeP(List *l) { Node *n = l->head; if (n) { l->head = n->next; if (n->next) n->next->prev = 0; } return n; }
"""
B = " if (n == 0) return 0; n->e = x; n->c = y; return n; }\n"
V = {}
V["inline_pop"] = "Node *Pool::Alloc(int x, int y) { Node *n = free.Pop();" + B
V["inline_pop2"] = "Node *Pool::AllocB(int x, int y) { Node *n = free.Pop2();" + B
V["inline_pop3"] = "Node *Pool::AllocC(int x, int y) { Node *n = free.Pop3();" + B
V["inline_pop4"] = "Node *Pool::AllocD(int x, int y) { Node *n = free.Pop4();" + B
V["free_ref"] = "Node *Pool::AllocE(int x, int y) { Node *n = PopFree(free);" + B
V["free_ptr"] = "Node *Pool::AllocF(int x, int y) { Node *n = PopFreeP(&free);" + B
V["plain"] = "Node *Pool::Alloc(int x, int y) { Node *n = free.head; if (n == 0) return 0; free.head = n->next; if (n->next) n->next->prev = 0;" + B
VARIANTS = V
