#include "RollbackManager.h"

RollbackManager::RollbackManager() : top(-1) {}

void RollbackManager::push(int slotID) {
    if (top < 9) {
        stack[++top].slotID = slotID;
    }
}

bool RollbackManager::pop(RollbackRecord& record) {
    if (top < 0) return false;
    record = stack[top--];
    return true;
}
