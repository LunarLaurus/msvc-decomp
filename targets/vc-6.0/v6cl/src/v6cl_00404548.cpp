// 0x00404548 MATCH flags=/O1 /MD size=23
struct Link { Link *next; };

extern "C" Link *fn_00404548(Link *p)
{
    Link *prev = 0;
    Link *next;

    while (p) {
        next = p->next;
        p->next = prev;
        prev = p;
        p = next;
    }
    return prev;
}
