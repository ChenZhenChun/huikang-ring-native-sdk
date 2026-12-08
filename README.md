# Huikang Ring Native SDK

惠康智能戒指原生 SDK 的云端依赖仓库，同时提供 Android Maven 和 iOS CocoaPods 接入方式。

## 版本

- GitHub Raw 聚合 SDK：`1.0.0`
- JitPack 聚合 SDK：`v1.0.5`（对应 Git 标签 `v1.0.5`）
- iOS CocoaPods 聚合 SDK：`v1.0.4`
- Android 最低版本：API 24
- iOS 最低版本：iOS 12.0

## Android

推荐通过 JitPack 使用。JitPack 从本 GitHub 仓库构建并通过 CDN 提供 Maven 制品：

```groovy
maven {
    url "https://jitpack.io"
    content {
        includeGroupByRegex "com\\.github\\.ChenZhenChun.*"
    }
}
```

然后添加聚合依赖：

```groovy
implementation "com.github.ChenZhenChun:huikang-ring-native-sdk:v1.0.5"
implementation "androidx.localbroadcastmanager:localbroadcastmanager:1.1.0"
implementation "no.nordicsemi.android:mcumgr-core:2.7.4"
implementation "no.nordicsemi.android:mcumgr-ble:2.7.4"
implementation "no.nordicsemi.android.support.v18:scanner:1.4.2"
```

聚合依赖会传递引入仓库内的全部惠康 Android SDK AAR。

本仓库新增的 `ecg-native` 模块将厂商 Android SDK 2.3.73.15 随附的
`jniLibs/<ABI>/libnative-lib.so` 封装成仅含 JNI 的 AAR（支持
`arm64-v8a`、`armeabi-v7a`、`x86`、`x86_64`），供心电测量使用。
该模块不包含 Java 类，不重复打包 `vpprotocol`；其 JNI 二进制须与对应
`vpprotocol` 版本一并核对。`v1.0.5` 聚合依赖会自动引入此模块；此前的 `v1.0.4` 不包含它。

GitHub Raw Maven 地址仍保留，适合本地或备用使用：

```groovy
maven {
    url "https://raw.githubusercontent.com/ChenZhenChun/huikang-ring-native-sdk/v1.0.0/android/maven"
}
implementation "com.osaiyoyou.huikang:huikang-ring-sdk:1.0.0"
```

## iOS

```ruby
pod 'OSHuikangRingSDK',
    :git => 'https://github.com/ChenZhenChun/huikang-ring-native-sdk.git',
    :tag => 'v1.0.4'
```

`OSHuikangRingSDK` 聚合了仓库 `ios/Frameworks` 中的全部惠康 iOS SDK Framework。

## UTS

Android UTS 插件的 `config.json`：

```json
{
  "dependencies": [
    "com.github.ChenZhenChun:huikang-ring-native-sdk:v1.0.5",
    "androidx.localbroadcastmanager:localbroadcastmanager:1.1.0",
    "no.nordicsemi.android:mcumgr-core:2.7.4",
    "no.nordicsemi.android:mcumgr-ble:2.7.4",
    "no.nordicsemi.android.support.v18:scanner:1.4.2"
  ],
  "minSdkVersion": 24,
  "project": {
    "repositories": [
      "maven { url 'https://jitpack.io'; content { includeGroupByRegex 'com\\\\.github\\\\.ChenZhenChun.*' } }"
    ]
  }
}
```

iOS UTS 插件的 `config.json`：

```json
{
  "frameworks": [
    "UIKit.framework",
    "Foundation.framework",
    "CoreBluetooth.framework",
    "CoreGraphics.framework",
    "QuartzCore.framework",
    "Security.framework",
    "SystemConfiguration.framework",
    "libsqlite3.tbd",
    "libz.tbd",
    "libc++.tbd"
  ],
  "dependencies-pods": [
    {
      "name": "OSHuikangRingSDK",
      "repo": {
        "git": "https://github.com/ChenZhenChun/huikang-ring-native-sdk.git",
        "tag": "v1.0.4"
      }
    }
  ],
  "deploymentTarget": "12.0",
  "validArchitectures": [
    "arm64"
  ]
}
```

## License

仅供获得厂商授权的项目使用。SDK 二进制文件的权利归其各自权利人所有。
