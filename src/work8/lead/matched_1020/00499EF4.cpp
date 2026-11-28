namespace sead {
class MethodTreeNode {
    unsigned state[0x50 / 4];
public:
    void pushBackChild(MethodTreeNode* child);
    void pushFrontChild(MethodTreeNode* child);
};

class DualScreenMethodTreeMgr {
    unsigned state[0x70 / 4];
    MethodTreeNode calculation;
    MethodTreeNode system;
    MethodTreeNode screenA[5];
    MethodTreeNode screenB[3];
    unsigned char calculationScreen;
    unsigned char renderScreen;
public:
    void attachMethod(int type, MethodTreeNode* node);
};

void DualScreenMethodTreeMgr::attachMethod(int type, MethodTreeNode* node)
{
    switch (type) {
    case 0: return calculation.pushBackChild(node);
    case 1: return system.pushBackChild(node);
    case 5: return screenA[1].pushBackChild(node);
    case 6: return screenA[2].pushBackChild(node);
    case 7: return screenA[3].pushBackChild(node);
    case 8: return screenB[0].pushBackChild(node);
    case 9: return screenB[1].pushBackChild(node);
    case 10: return screenB[2].pushBackChild(node);
    case 2:
        if (calculationScreen == 0)
            return screenA[1].pushFrontChild(node);
        if (calculationScreen == 1)
            return screenB[0].pushFrontChild(node);
        break;
    case 3:
        if (renderScreen == 0)
            return screenA[2].pushFrontChild(node);
        if (renderScreen == 1)
            return screenB[1].pushFrontChild(node);
        break;
    case 4:
        if (renderScreen == 0)
            return screenA[3].pushFrontChild(node);
        if (renderScreen == 1)
            return screenB[2].pushFrontChild(node);
        break;
    }
}
}
