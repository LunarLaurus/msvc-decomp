// 0x10489168 MATCH flags=/O2 size=79
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; char f1c; };
struct S2 { short f0; };
extern int g_104d3d40;
int fn_1048efce(short);
int fn_104918ba(int);

int fn_10489168(S1 *a)
{
    char v0;
    int v1;

    v0 = a->f0;
    if (v0 == 4) {
        return fn_1048efce(a->f10->f0);
    }
    if (v0 == 5) {
        return fn_104918ba(0x14f);
    }
    if (v0 == 0xa) {
        if ((a->f1c & 7) == 7) {
            return g_104d3d40;
        }
        v1 = fn_104918ba(0x14e);
        return v1;
    } else {
        v1 = fn_104918ba(0x14e);
        return v1;
    }
}
