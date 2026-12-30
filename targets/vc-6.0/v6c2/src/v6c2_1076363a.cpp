// 0x1076363a OPEN flags=/O2 /Gr /Ow size=110
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; S2 *f34; };
struct S2 { S2 *f0; int unk4; unsigned int f8; };
int fn_107624ba(int, S1 *);
int fn_107635db(int);
int fn_10763619(S1 *, int);
int fn_107636a8(S1 *);

int fn_1076363a(S1 *p1, int p2, int p3)
{
    int v0;
    int v5;
    S2 *v7;
    int v8;

    if (fn_107635db(fn_10763619(p1, p2)) != 0) {
        return -1;
    }
    v8 = fn_107636a8(p1) != 0 ? p3 : -1;
    if (v7 = p1->f34) {
        do {
            if (fn_107624ba(v0 = v7->f8, p1) != 0) {
                if ((v5 = fn_1076363a((S1 *)v0, (int)p1, p3 + 1)) > v8) {
                    v8 = v5;
                }
            }
            v7 = v7->f0;
        } while (v7 != 0);
    }
    return v8;
}
