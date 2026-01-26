#ifndef ROLLBACKMANAGER_H
#define ROLLBACKMANAGER_H

struct RollbackRecord {
    int slotID;
};

class RollbackManager {
private:
    RollbackRecord stack[10];
    int top;

public:
    RollbackManager();

    void push(int slotID);
    bool pop(RollbackRecord& record);
};

#endif
