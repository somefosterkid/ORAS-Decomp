//@flags: fpreg
#include "GridFree.h"

#include <new>
extern "C" int sub_main_00300BDC(void *pool, const void *tag);
extern "C" int sub_main_0037DD78(GridFree *g, int flag);
extern int data_0037942C;

//! 0x0037F2A8 sub_main_0037F2A8
extern "C" void sub_main_0037F2A8(GridFree *g)
{
  sub_main_0037DD78(g, 0);
  if (g->m_t1 != 0) {
    for (u32 i = 0; i < g->m_count; i++) {
      ::operator delete(g->m_t1[i]);
      g->m_t1[i] = 0;
    }
    ::operator delete(g->m_t1);
    g->m_t1 = 0;
  }
  if (g->m_t2 != 0) {
    for (u32 i = 0; i < g->m_count; i++) {
      for (int j = 0; j < g->m_dimA; j++) {
        GridObj *o = g->m_t2[i][j];
        if (o != 0) {
          o->Destroy();
          g->m_t2[i][j] = 0;
        }
      }
      ::operator delete(g->m_t2[i]);
      g->m_t2[i] = 0;
    }
    ::operator delete(g->m_t2);
    g->m_t2 = 0;
  }
  if (g->m_t3 != 0) {
    for (u32 i = 0; i < g->m_count; i++) {
      for (int j = 0; j < g->m_dimA; j++) {
        for (int k = 0; k < g->m_dimB; k++) {
          GridObj *o = g->m_t3[i][j][k];
          if (o != 0) {
            o->Destroy();
            g->m_t3[i][j][k] = 0;
          }
        }
        ::operator delete(g->m_t3[i][j]);
        g->m_t3[i][j] = 0;
      }
      ::operator delete(g->m_t3[i]);
      g->m_t3[i] = 0;
    }
    ::operator delete(g->m_t3);
    g->m_t3 = 0;
  }
  if (g->m_buf != 0) {
    ::operator delete(g->m_buf);
    g->m_buf = 0;
  }
  if (g->m_pool != 0) {
    sub_main_00300BDC(g->m_pool, &data_0037942C);
    g->m_pool = 0;
  }
  g->m_04 = 0;
  g->m_count = 0;
  g->m_10 = 0;
  g->m_dimA = 0;
  g->m_18 = 0;
  g->m_dimB = 0;
}
