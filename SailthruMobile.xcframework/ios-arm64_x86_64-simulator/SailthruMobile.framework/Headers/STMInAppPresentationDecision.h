#import <Foundation/Foundation.h>
#import <SailthruMobile/STMInAppPresentationConfiguration.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, STMInAppPresentationAction) {
    STMInAppPresentationActionDisplay,
    STMInAppPresentationActionSuppress,
    STMInAppPresentationActionHandled
};

/** The application's decision for one in-app presentation attempt. */
@interface STMInAppPresentationDecision : NSObject

@property (nonatomic, readonly) STMInAppPresentationAction action;
/** A snapshot of per-message overrides. Nil inherits app and SDK defaults. */
@property (nullable, nonatomic, copy, readonly) STMInAppPresentationConfiguration *configuration;

/** Display the SDK's UI. */
+ (instancetype)display;
/** Display SDK UI with local per-message overrides. The configuration is copied. */
+ (instancetype)displayWithConfiguration:(STMInAppPresentationConfiguration *)configuration
    NS_SWIFT_NAME(display(configuration:));
/** Suppress this attempt without displaying custom UI. */
+ (instancetype)suppress;
/** The application owns rendering and impression registration for this attempt. */
+ (instancetype)handled;

- (instancetype)init NS_UNAVAILABLE;
+ (instancetype)new NS_UNAVAILABLE;

@end

NS_ASSUME_NONNULL_END
