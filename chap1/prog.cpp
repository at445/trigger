#include "util.h"
#include "slp.h"

// Example 1: a = 1+2; print(a)
// a = 1 + 2; print(a)
A_stm prog_example1(void) {
    return A_CompoundStm(
        A_AssignStm("a", A_OpExp(A_NumExp(1), A_plus, A_NumExp(2))),
        A_PrintStm(A_LastExpList(A_IdExp("a")))
    );
}

// Example 2: print(1,2,3)
// print(1, 2, 3)
A_stm prog_example2(void) {
    return A_PrintStm(
        A_PairExpList(A_NumExp(1),
            A_PairExpList(A_NumExp(2), A_LastExpList(A_NumExp(3))))
    );
}

// Example 3: a=7; b=8; print(a,b)
// a = 7; b = 8; print(a, b)
A_stm prog_example3(void) {
    return A_CompoundStm(
        A_AssignStm("a", A_NumExp(7)),
        A_CompoundStm(
            A_AssignStm("b", A_NumExp(8)),
            A_PrintStm(A_PairExpList(A_IdExp("a"), A_LastExpList(A_IdExp("b"))))
        )
    );
}

// Example 4: a=5
// a = 5; print(a); 
A_stm prog_example4(void) {
    // a = 5; print(a); a = a * 2; print(a)
    return A_CompoundStm(
        A_AssignStm("a", A_NumExp(5)),
        A_CompoundStm(
            A_PrintStm(A_LastExpList(A_IdExp("a"))),
            A_CompoundStm(
                A_AssignStm("a", A_OpExp(A_IdExp("a"), A_times, A_NumExp(2))),
                A_PrintStm(A_LastExpList(A_IdExp("a")))
            )
        )
    );
}

// Example 5: your original complex example (kept as example5)
// a = 5 + 3; b = (print(a, a - 1), 10 * a); print(b)
A_stm prog_example5(void) {
    return A_CompoundStm(A_AssignStm("a",
                                     A_OpExp(A_NumExp(5), A_plus, A_NumExp(3))),
                         A_CompoundStm(A_AssignStm("b",
                                                   A_EseqExp(A_PrintStm(A_PairExpList(A_IdExp("a"),
                                                                                      A_LastExpList(A_OpExp(A_IdExp("a"), A_minus,
                                                                                                            A_NumExp(1))))),
                                                             A_OpExp(A_NumExp(10), A_times, A_IdExp("a")))),
                                       A_PrintStm(A_LastExpList(A_IdExp("b")))));
}

// Example 6: complex arithmetic assigned to x and printed
// x = 2*3 - 10/5; print(x)
A_stm prog_example6(void) {
    A_exp complex = A_OpExp(
        A_OpExp(A_NumExp(2), A_times, A_NumExp(3)),
        A_minus,
        A_OpExp(A_NumExp(10), A_div, A_NumExp(5))
    );
    return A_CompoundStm(
        A_AssignStm("x", complex),
        A_PrintStm(A_LastExpList(A_IdExp("x")))
    );
}

// Example 7: sequence a=1; b=a+2; c=b*3; print(a,b,c)
// a = 1; b = a + 2; c = b * 3; print(a, b, c)
A_stm make_seq(void) {
    return A_CompoundStm(
        A_AssignStm("a", A_NumExp(1)),
        A_CompoundStm(
            A_AssignStm("b", A_OpExp(A_IdExp("a"), A_plus, A_NumExp(2))),
            A_CompoundStm(
                A_AssignStm("c", A_OpExp(A_IdExp("b"), A_times, A_NumExp(3))),
                A_PrintStm(A_PairExpList(A_IdExp("a"),
                    A_PairExpList(A_IdExp("b"), A_LastExpList(A_IdExp("c")))))
            )
        )
    );
}
A_stm prog_example7(void) { return make_seq(); }

// Example 8: print results of all binary ops
// print(1+2, 5-3, 2*4, 8/2)
A_stm prog_example8(void) {
    A_exp plus = A_OpExp(A_NumExp(1), A_plus, A_NumExp(2));
    A_exp minus = A_OpExp(A_NumExp(5), A_minus, A_NumExp(3));
    A_exp times = A_OpExp(A_NumExp(2), A_times, A_NumExp(4));
    A_exp divv  = A_OpExp(A_NumExp(8), A_div, A_NumExp(2));

    return A_PrintStm(A_PairExpList(plus,
                A_PairExpList(minus, A_PairExpList(times, A_LastExpList(divv)))));
}

A_stm prog_example9(void)
{
    // a = 5 + 3; b = (print(a, a - 1), 10 * a); print(b)
    return A_CompoundStm(A_AssignStm("a",
                                     A_OpExp(A_NumExp(5), A_plus, A_NumExp(3))),
                         A_CompoundStm(A_AssignStm("b",
                                                   A_EseqExp(A_PrintStm(A_PairExpList(A_IdExp("a"),
                                                                                      A_LastExpList(A_OpExp(A_IdExp("a"), A_minus,
                                                                                                            A_NumExp(1))))),
                                                             A_OpExp(A_NumExp(10), A_times, A_IdExp("a")))),
                                       A_PrintStm(A_LastExpList(A_IdExp("b")))));
}

