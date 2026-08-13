Pod::Spec.new do |s|
  s.name                  = 'OSHuikangRingSDK'
  s.version               = '1.0.3'
  s.summary               = 'Huikang smart ring native SDK binary dependencies.'
  s.description           = 'Binary SDK bundle used by the Huikang smart ring UTS plugin.'
  s.homepage              = 'https://github.com/ChenZhenChun/huikang-ring-native-sdk'
  s.license               = { :type => 'Commercial', :text => 'Copyright belongs to the respective SDK owners.' }
  s.author                = { 'ChenZhenChun' => '346891964@qq.com' }
  s.source                = {
    :git => 'https://github.com/ChenZhenChun/huikang-ring-native-sdk.git',
    :tag => "v#{s.version}"
  }
  s.platform              = :ios, '12.0'
  s.requires_arc          = true
  s.vendored_frameworks   = 'ios/Frameworks/*.framework'
  s.frameworks            = [
    'UIKit',
    'Foundation',
    'CoreBluetooth',
    'CoreGraphics',
    'QuartzCore',
    'Security',
    'SystemConfiguration'
  ]
  s.libraries             = 'sqlite3', 'z', 'c++'
end
