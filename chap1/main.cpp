#include "util.h"
#include "slp.h"
#include <stdio.h>
#include <vector>
#include <string>
#include <map>
#include <iostream>
#include "prog.h"

std::map<std::string, int> value;
void eval(A_stm s);
int eval(A_exp e)
{
    if (!e)
        return -1;
    switch (e->kind)
    {
    case A_exp_::A_idExp:
        return value[e->u.id];
    case A_exp_::A_numExp:
        return e->u.num;
    case A_exp_::A_opExp:
    {
        int lv = eval(e->u.op.left);
        int rv = eval(e->u.op.right);
        switch (e->u.op.oper)
        {
        case A_plus:  return lv + rv;
        case A_minus: return lv - rv;
        case A_times: return lv * rv;
        case A_div:   return lv / rv;
        default:      break;
        }
        break;
    }
    case A_exp_::A_eseqExp:
        eval(e->u.eseq.stm);
        return eval(e->u.eseq.exp);
    default:
        break;
    }
    return 0;
}
void eval(A_stm s)
{
    if (!s)
        return;
    switch (s->kind)
    {
    case A_stm_::A_assignStm:
        value[s->u.assign.id] = eval(s->u.assign.exp);
        break;
    case A_stm_::A_printStm:
    {
        A_expList cur = s->u.print.exps;
        while (cur->kind != A_expList_::A_lastExpList)
        {
            int result = eval(cur->u.pair.head);
            std::cout << result << ", ";
            cur = cur->u.pair.tail;
        }

        int result = eval(cur->u.last);
        std::cout << result << std::endl;
    }
        break;
    case A_stm_::A_compoundStm:
        eval(s->u.compound.stm1);
        eval(s->u.compound.stm2);
        break;
    default:
        break;
    }
}
int main(int argc, char *argv[])
{
    A_stm s = NULL;

    s = prog_example1();
    std::cout << "--- Example 1 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example2();
    std::cout << "--- Example 2 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example3();
    std::cout << "--- Example 3 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example4();
    std::cout << "--- Example 4 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example5();
    std::cout << "--- Example 5 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example6();
    std::cout << "--- Example 6 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example7();
    std::cout << "--- Example 7 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example8();
    std::cout << "--- Example 8 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    s = prog_example9();
    std::cout << "--- Example 9 ---" << std::endl;
    eval(s);
    std::cout << std::endl;

    return 0;
}
