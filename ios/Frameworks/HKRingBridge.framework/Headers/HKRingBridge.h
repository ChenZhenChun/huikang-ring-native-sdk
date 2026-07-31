#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef void (^HKRingAutoMonitorCompletion)(BOOL success);
typedef void (^HKRingMicroValueCallback)(NSInteger heartRate, NSInteger bloodOxygen,
                                         NSInteger stress, NSInteger hrv,
                                         NSInteger systolicBloodPressure,
                                         NSInteger diastolicBloodPressure);
typedef void (^HKRingMicroFailureCallback)(NSString *message);

/// Keeps Veepoo's read-modify-set operation inside one native callback stack.
/// Crossing the UTS callback bridge between READ and SET invalidates the
/// vendor SDK's temporary VPAutoMonitTestHandle context.
@interface HKRingBridge : NSObject

+ (void)startMicroTestWithValue:(HKRingMicroValueCallback)value
                        failure:(HKRingMicroFailureCallback)failure
    NS_SWIFT_NAME(startMicroTest(value:failure:));

+ (void)stopMicroTest NS_SWIFT_NAME(stopMicroTest());

+ (void)setAutoMonitorType:(NSUInteger)type
                    isOpen:(BOOL)isOpen
              timeInterval:(NSUInteger)timeInterval
                 startHour:(NSUInteger)startHour
               startMinute:(NSUInteger)startMinute
                   endHour:(NSUInteger)endHour
                 endMinute:(NSUInteger)endMinute
                completion:(HKRingAutoMonitorCompletion)completion
    NS_SWIFT_NAME(setAutoMonitor(type:isOpen:timeInterval:startHour:startMinute:endHour:endMinute:completion:));

@end

NS_ASSUME_NONNULL_END
