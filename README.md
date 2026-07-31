# Huikang Ring Native SDK

惠康智能戒指原生 SDK 的云端依赖仓库，同时提供 Android Maven 和 iOS CocoaPods 接入方式。

## 版本

- 聚合 SDK：`1.0.0`
- Android 最低版本：API 24
- iOS 最低版本：iOS 12.0

## Android

在项目仓库列表中加入：

```groovy
maven {
    url "https://gitee.com/osaiyoyou/huikang-ring-native-sdk/raw/v1.0.0/android/maven"
}
```

然后添加聚合依赖：

```groovy
implementation "com.osaiyoyou.huikang:huikang-ring-sdk:1.0.0"
```

聚合依赖会传递引入仓库内的全部惠康 Android SDK AAR。

## iOS

```ruby
pod 'OSHuikangRingSDK',
    :git => 'https://gitee.com/osaiyoyou/huikang-ring-native-sdk.git',
    :tag => 'v1.0.0'
```

`OSHuikangRingSDK` 聚合了仓库 `ios/Frameworks` 中的全部惠康 iOS SDK Framework。

## UTS

Android UTS 插件的 `config.json`：

```json
{
  "dependencies": [
    "com.osaiyoyou.huikang:huikang-ring-sdk:1.0.0"
  ],
  "minSdkVersion": 24,
  "project": {
    "repositories": [
      "maven { url 'https://gitee.com/osaiyoyou/huikang-ring-native-sdk/raw/v1.0.0/android/maven' }"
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
        "git": "https://gitee.com/osaiyoyou/huikang-ring-native-sdk.git",
        "tag": "v1.0.0"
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
