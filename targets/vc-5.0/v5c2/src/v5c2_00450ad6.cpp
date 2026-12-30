// 0x00450ad6 OPEN flags=/O2 /Gr /Ow size=110
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; S2 *f34; };
struct S2 { S2 *f0; int unk4; unsigned int f8; };
int fn_0044d86b(int, S1 *);
int fn_00450a77(int);
int fn_00450ab5(S1 *, int);
int fn_00450b44(S1 *);

int fn_00450ad6(S1 *p1, int p2, int p3)
{
    int v0;
    int v5;
    S2 *v7;
    int v8;

    if (fn_00450a77(fn_00450ab5(p1, p2)) != 0) {
        return -1;
    }
    v8 = fn_00450b44(p1) != 0 ? p3 : -1;
    if (v7 = p1->f34) {
        do {
            if (fn_0044d86b(v0 = v7->f8, p1) != 0) {
                if ((v5 = fn_00450ad6((S1 *)v0, (int)p1, p3 + 1)) > v8) {
                    v8 = v5;
                }
            }
            v7 = v7->f0;
        } while (v7 != 0);
    }
    return v8;
}
