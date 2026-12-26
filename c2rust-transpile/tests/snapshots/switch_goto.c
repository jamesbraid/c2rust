int h(int);

int switch_goto(unsigned x) {
    int v;
    if (x > 100)
        goto into;
    switch (x) {
    case 0:
    into:
        v = h(0);
        break;
    case 1:
        v = h(1);
        break;
    case 2:
        v = h(2);
        break;
    case 3:
        v = h(3);
        break;
    default:
        v = 0;
    }
    return v;
}
