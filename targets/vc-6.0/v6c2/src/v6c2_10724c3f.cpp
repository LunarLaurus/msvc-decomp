// 0x10724c3f MATCH flags=/O2 /Gr /Ow size=72
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int unk0; char unk4; char f5; };
int fn_1070233f(S1 *);
S2 *fn_10715074(int);
int fn_107158c6(S2 *);
int fn_10715922(S2 *, int);

int fn_10724c3f(S1 *a, int b)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;
    int v4;
    int v5;

    if (a->f0) {
        v0 = fn_1070233f(a);
        if (v0 != (-1)) {
            v1 = v0;
            v2 = b;
            do {
                v3 = fn_10715074(v1);
                v3->f5 |= 0x20;
                fn_107158c6(v3);
                v4 = fn_10715922(v3, v2);
                v5 = fn_1070233f(0);
                v1 = v5;
                v2 = v4;
            } while (v1 != (-1));
            return v2;
        }
        return b;
    } else {
        return b;
    }
}
