#include "picoro.h"
#include <stdio.h>

void *ping_pong_worker(void *arg) {
    const char *name = (const char *)arg;
    
    // 每个协程循环执行 3 次
    for (int i = 1; i <= 3; i++) {
        printf("%s: 正在执行第 %d 步\n", name, i);
        // 暂停，并将控制权交还给 main，返回值在此例中不重要，传 NULL 即可
        yield(NULL); 
    }
    
    printf("%s: 执行完毕！\n", name);
    return NULL;
}

int main() {
    coro coro_A = coroutine(ping_pong_worker);
    coro coro_B = coroutine(ping_pong_worker);

    // 首次启动两个协程
    resume(coro_A, "Ping🔴");
    resume(coro_B, "Pong🔵");

    // 进行交替调度
    while (resumable(coro_A) || resumable(coro_B)) {
        resume(coro_A, "Ping🔴");
        resume(coro_B, "Pong🔵");
    }

    return 0;
}