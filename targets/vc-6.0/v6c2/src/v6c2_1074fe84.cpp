// 0x1074fe84 MATCH flags=/O2 /Gr /Ow size=105
// The name is from the debug symbols of a later release of this program.
struct Tuple { Tuple *next; int opcode; char kind; char f9; unsigned short type; int unkc[4]; Tuple *f1c; };
struct MS;
MS *fn_10719cbf(int);
void fn_1074fb74(MS *, Tuple **, Tuple *);
extern "C" Tuple *fn_10701bcd(unsigned short, __int64);
void fn_10702120(Tuple *, Tuple *);
Tuple *fn_1070b338(int, unsigned short, Tuple *, Tuple *, void (*)(Tuple *, Tuple *), Tuple *);
void MsEmitShift(int a, int b, Tuple **res, Tuple *t)
{
    unsigned int n = 0;
    do {
        b <<= 1;
        n++;
    } while (a != b);
    if (n <= 3) {
        fn_1074fb74(fn_10719cbf(1 << n), res, t);
    } else {
        unsigned short type = t->type;
        Tuple *k = fn_10701bcd(type, n);
        *res = fn_1070b338(0x171, type, *res, k, fn_10702120, t)->f1c;
    }
}
