// 0x10448042 OPEN flags=/O2 size=61
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int f0; S1 *f4; int f8; int unkc; int unk10; int unk14; char f18; int fn_1042e302(int); char fn_10448042(char a); };

char S2::fn_10448042(char a)
{
    int v0;
    int v1;
    char v2;
    char v3;
    char v4;
    S1 *v5;
    S1 *v6;
    char v7;

    if ((unsigned int)((int)this->f4 + 2) > (unsigned int)(this->f8 + this->f0)) {
        goto L10464aaf;
    }
L1044805a:
    v1 = 1;
L1044805f:
    v2 = this->f18;
    v3 = ((char)v1) & 1;
    v4 = v2 & v3;
    this->f18 = v4;
    if (!v4) {
        v7 = v3;
        goto L1044807b;
    }
    this->f4->f0 = a;
    v5 = this->f4;
    v6 = (S1 *)((int)v5 + 1);
    this->f4 = v6;
    v7 = (char)(int)v6;
L1044807b:
    return v7;
L10464aaf:
    v0 = this->fn_1042e302(2);
    if (v0) {
        goto L1044805a;
    }
    v1 = v0;
    goto L1044805f;
}
