// 0x104ac036 MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; char unkc; char fd; S1 *fn_104ac036(S1 *a); };

S1 *S2::fn_104ac036(S1 *a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    if ((this->fd & 1)) {
        a->f0 = 0x43;
        v0 = (S1 *)((int)a + 1);
    } else {
        v0 = a;
    }
    if ((this->fd & 2)) {
        v0->f0 = 0x56;
        v1 = (S1 *)((int)v0 + 1);
    } else {
        v1 = v0;
    }
    if ((this->fd & 4)) {
        v1->f0 = 0x55;
        v2 = (S1 *)((int)v1 + 1);
    } else {
        v2 = v1;
    }
    v2->f0 = 0;
    return v2;
}
