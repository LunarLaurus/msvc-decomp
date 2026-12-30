// 0x00486d0b MATCH flags=/O2 /Gr /Ow /Zp1 size=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int f4; };
struct S2 { int unk0[23]; short unk5c; S3 *f5e; };
struct S3 { int unk0; S1 *f4; };
extern S2 *g_00495f1c;
S1 *fn_00401000(int, int);

S1 *fn_00486d0b(int p1)
{
    S1 *v5;

    if (v5 = g_00495f1c->f5e->f4) {
        do {
            if (v5->f4 != p1) {
                v5 = v5->f0;
            } else {
                goto L00486d28;
            }
        } while (v5 != 0);
L00486d28:
        if (v5 != 0) {
            return v5;
        }
    }
    (v5 = fn_00401000(0, 8))->f4 = p1;
    v5->f0 = g_00495f1c->f5e->f4;
    g_00495f1c->f5e->f4 = v5;
    return v5;
}
