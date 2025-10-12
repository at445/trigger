#include "util.h"
#include "slp.h"
#include <new>

A_stm A_CompoundStm(A_stm stm1, A_stm stm2)
{
  A_stm s = static_cast<A_stm>(operator new(sizeof(A_stm_)));
  s->kind = A_stm_::A_compoundStm;
  s->u.compound.stm1 = stm1;
  s->u.compound.stm2 = stm2;
  return s;
}

A_stm A_AssignStm(string id, A_exp exp)
{
  A_stm s = static_cast<A_stm>(operator new(sizeof(A_stm_)));
  s->kind = A_stm_::A_assignStm;
  // placement-new construct the std::string inside the union
  new (&s->u.assign.id) string(id);
  s->u.assign.exp = exp;
  return s;
}

A_stm A_PrintStm(A_expList exps)
{
  A_stm s = static_cast<A_stm>(operator new(sizeof(A_stm_)));
  s->kind = A_stm_::A_printStm;
  s->u.print.exps = exps;
  return s;
}

A_exp A_IdExp(string id)
{
  A_exp e = static_cast<A_exp>(operator new(sizeof(A_exp_)));
  e->kind = A_exp_::A_idExp;
  // construct the std::string in-place
  new (&e->u.id) string(id);
  return e;
}

A_exp A_NumExp(int num)
{
  A_exp e = static_cast<A_exp>(operator new(sizeof(A_exp_)));
  e->kind = A_exp_::A_numExp;
  e->u.num = num;
  return e;
}

A_exp A_OpExp(A_exp left, A_binop oper, A_exp right)
{
  A_exp e = static_cast<A_exp>(operator new(sizeof(A_exp_)));
  e->kind = A_exp_::A_opExp;
  e->u.op.left = left;
  e->u.op.oper = oper;
  e->u.op.right = right;
  return e;
}

A_exp A_EseqExp(A_stm stm, A_exp exp)
{
  A_exp e = static_cast<A_exp>(operator new(sizeof(A_exp_)));
  e->kind = A_exp_::A_eseqExp;
  e->u.eseq.stm = stm;
  e->u.eseq.exp = exp;
  return e;
}

A_expList A_PairExpList(A_exp head, A_expList tail)
{
  A_expList e = static_cast<A_expList>(operator new(sizeof(A_expList_)));
  e->kind = A_expList_::A_pairExpList;
  e->u.pair.head = head;
  e->u.pair.tail = tail;
  return e;
}

A_expList A_LastExpList(A_exp last)
{
  A_expList e = static_cast<A_expList>(operator new(sizeof(A_expList_)));
  e->kind = A_expList_::A_lastExpList;
  e->u.last = last;
  return e;
}
