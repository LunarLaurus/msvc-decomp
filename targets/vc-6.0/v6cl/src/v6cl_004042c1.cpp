// 0x004042c1 MATCH flags=/O1 /MD size=50
struct Rec { Rec *next; int unk4; int unk8; Rec *link; };

extern "C" Rec *fn_004042c1(Rec **r)
{
    Rec *last = 0;
    Rec *first = 0;
    Rec *p;

    while (r) {
        p = (Rec *)((char *)r - 12);
        if (!last)
            first = p;
        else
            last->next = p;
        last = p;
        r = r ? (Rec **)*r : 0;
    }
    if (last)
        last->next = 0;
    return first;
}
