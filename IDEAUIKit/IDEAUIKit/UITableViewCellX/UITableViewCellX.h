//
//  UITableViewCellX.h
//  IDEAUIKit
//
//  Created by Harry on 2022/3/19.
//
//  MAIL: miniwing.hz@gmail.com
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

#define UIRectCornerNone                     (0)

#ifdef __IPHONE_13_0
#  define UITableViewXStyleInsetGrouped      UITableViewStyleInsetGrouped
#else
#  define UITableViewXStyleInsetGrouped      (3)
#endif

@interface UITableViewCellX : UITableViewCell

@property (nonatomic, weak)   IBOutlet       UIView                              * containerView;
@property (nonatomic, weak)   IBOutlet       UIView                              * selectedColorView;
@property (nonatomic, weak)   IBOutlet       UIView                              * separatorView;

@end

@interface UITableViewCellX ()

@property (nonatomic, assign)                NSInteger                             tableViewXStyle;

@property (class, nonatomic, readonly)       CGFloat                               cornerRadii;
@property (class, nonatomic, readonly)       CGFloat                               constraintLeftInset;
@property (class, nonatomic, readonly)       CGFloat                               constraintRightInset;

@end

@interface UITableViewCellX ()

+ (CGFloat)cornerRadii;
+ (CGFloat)constraintLeftInset;
+ (CGFloat)constraintRightInset;

- (void)setRectCorner:(UIRectCorner)aRectCorner;
//- (void)setRectCorner:(UIRectCorner)aRectCorner rectCornerRadius:(CGFloat)aRectCornerRadius;

@end

NS_ASSUME_NONNULL_END
