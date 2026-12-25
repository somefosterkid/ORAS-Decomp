//@flags: fpreg
//! DllTitle:0x0001D110 sub_DllTitle_0001D110
#include "types.h"
#include <new>
#include "DllTitle/Unk_DllTitle_tree_0001D110.h"

typedef Unk_DllTitle_tree_0001D110 Tree;
typedef Unk_DllTitle_tree_0001D110_Node Node;
typedef Unk_DllTitle_tree_0001D110_Value Value;

extern "C" Node *sub_DllTitle_0000E8EC(Tree *tree);

static __forceinline void RotateLeft(Tree *tree, Node *x) {
    Node *y = x->m_right;
    x->m_right = y->m_left;
    if (y->m_left != 0) {
        y->m_left->m_parent = x;
    }
    y->m_parent = x->m_parent;
    if (tree->m_header->m_parent == x) {
        tree->m_header->m_parent = y;
    } else if (x->m_parent->m_left == x) {
        x->m_parent->m_left = y;
    } else {
        x->m_parent->m_right = y;
    }
    y->m_left = x;
    x->m_parent = y;
}

static __forceinline void RotateRight(Tree *tree, Node *x) {
    Node *x_s = x;
    Node *y = x_s->m_left;
    x_s->m_left = y->m_right;
    if (y->m_right != 0) {
        y->m_right->m_parent = x_s;
    }
    y->m_parent = x_s->m_parent;
    if (tree->m_header->m_parent == x_s) {
        tree->m_header->m_parent = y;
    } else if (x->m_parent->m_right == x) {
        x->m_parent->m_right = y;
    } else {
        x->m_parent->m_left = y;
    }
    y->m_right = x;
    x->m_parent = y;
}

static __forceinline Node *Recolor(Node *n, Node *u) {
    n->m_parent->m_color = 1;
    u->m_color = 1;
    Node *g = n->m_parent->m_parent;
    g->m_color = 0;
    return n->m_parent->m_parent;
}

extern "C" void sub_DllTitle_0001D110(Node **result, Tree *tree, Node *x, Node *y, const Value &v) {
    Node *z = sub_DllTitle_0000E8EC(tree);
    new (&z->m_value) Value(v);
    ++tree->m_count;
    u32 key;
    if (y == tree->m_header || x != 0 || (key = y->m_value.m_key, key > v.m_key)) {
        y->m_left = z;
        if (tree->m_header == y) {
            tree->m_header->m_parent = z;
            tree->m_header->m_right = z;
        } else if (tree->m_header->m_left == y) {
            tree->m_header->m_left = z;
        }
    } else {
        y->m_right = z;
        if (tree->m_header->m_right == y) {
            tree->m_header->m_right = z;
        }
    }
    Node *n = z;
    n->m_parent = y;
    while (n != tree->m_header->m_parent && n->m_parent->m_color == 0) {
        Node *u;
        if (n->m_parent == n->m_parent->m_parent->m_left) {
            u = n->m_parent->m_parent->m_right;
            if (u == 0 || u->m_color != 0) {
                if (n == n->m_parent->m_right) {
                    n = n->m_parent;
                    RotateLeft(tree, n);
                }
                n->m_parent->m_color = 1;
                n->m_parent->m_parent->m_color = 0;
                RotateRight(tree, n->m_parent->m_parent);
            } else {
                n->m_parent->m_color = 1;
                u->m_color = 1;
                n->m_parent->m_parent->m_color = 0;
                n = n->m_parent->m_parent;
            }
        } else {
            u = n->m_parent->m_parent->m_left;
            if (u != 0 && u->m_color == 0) {
                n = Recolor(n, u);
            } else {
                if (n == n->m_parent->m_left) {
                    n = n->m_parent;
                    RotateRight(tree, n);
                }
                n->m_parent->m_color = 1;
                n->m_parent->m_parent->m_color = 0;
                RotateLeft(tree, n->m_parent->m_parent);
            }
        }
    }
    tree->m_header->m_parent->m_color = 1;
    *result = z;
}
