# public 目录说明

`public/` 存放可直接访问的站点资源。仓库启用 GitHub Pages 后，目录内的文件映射到站点根路径：

| 文件 | 站点地址 | 原始文件地址 |
|---|---|---|
| `index.html` | `https://mary521123.github.io/NeonZone/` | [raw](https://raw.githubusercontent.com/Mary521123/NeonZone/main/public/index.html) |
| `site.css` | `https://mary521123.github.io/NeonZone/site.css` | [raw](https://raw.githubusercontent.com/Mary521123/NeonZone/main/public/site.css) |
| `README.md` | `https://mary521123.github.io/NeonZone/README.md` | [raw](https://raw.githubusercontent.com/Mary521123/NeonZone/main/public/README.md) |

即使不启用 Pages，仓库为 Public，以上 raw 链接也可直接访问文件内容。

## 维护方式

1. 新增资源时直接放进 `public/` 子路径。
2. 提交并推送到 `main` 分支。
3. 用 `https://raw.githubusercontent.com/Mary521123/NeonZone/main/public/<路径>` 验证；启用 Pages 后用站点根路径验证。

游戏源码位于 `src/`，说明见 [源码清单](../src/README.md)；构建与运行命令见 [根目录 README](../README.md)。
