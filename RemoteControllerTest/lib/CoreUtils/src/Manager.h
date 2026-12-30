#ifndef MANAGER_H
#define MANAGER_H

typedef struct {
    bool IsActive;
    void (*Init)(void);
    void(*Update)(void);
    void (*Destroy)(void);

} Manager;

void InitializeManager(void(*func));


#endif