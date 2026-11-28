/* verify_build.c - 构建结果校验工具（纯 C11，无第三方依赖）
 *
 * 用法:
 *   gcc -std=c11 -O2 tools/verify_build.c -o verify_build.exe
 *   verify_build.exe [NeonZone.exe]
 *
 * 作用: 检查编译产物是否存在、是否为有效的 Windows PE 可执行文件，并打印文件大小。
 * 返回: 0 = 校验通过；1 = 校验失败。
 */
#include <stdio.h>

int main(int argc, char **argv)
{
    /* 未传参时默认校验当前目录下的 NeonZone.exe */
    const char *path = (argc > 1) ? argv[1] : "NeonZone.exe";
    FILE *fp;
    unsigned char magic[2] = {0, 0};
    long size;

    fp = fopen(path, "rb");
    if (fp == NULL) {
        printf("[FAIL] 找不到文件: %s\n", path);
        return 1;
    }

    /* Windows 可执行文件以 MZ 开头 */
    if (fread(magic, 1, 2, fp) != 2 || magic[0] != 'M' || magic[1] != 'Z') {
        printf("[FAIL] 不是有效的 PE 可执行文件: %s\n", path);
        fclose(fp);
        return 1;
    }

    /* 定位到文件末尾，取字节数 */
    if (fseek(fp, 0, SEEK_END) != 0 || (size = ftell(fp)) < 0) {
        printf("[FAIL] 无法读取文件大小: %s\n", path);
        fclose(fp);
        return 1;
    }

    fclose(fp);
    printf("[OK] %s 是有效的 PE 可执行文件，大小 %ld 字节\n", path, size);
    return 0;
}
