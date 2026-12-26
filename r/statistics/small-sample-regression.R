x <- c(1.02, 1.43, 1.01, 1.11, 1.43, 1.46, 1.55, 1.4, 1.01, 0.95)
y <- c(86.91, 90.28, 92.58, 86.29, 95.61, 96.73, 98.66, 93.65, 95, 85.2)


summary(y)
plot(density(y),col = "blue")
cov(x,y)
plot(x,y)
summary(lm(y~x))
abline(lm(y~x),col = "red")

residual <- lm(y~x)$residuals
plot(density(residual),col = "green")

fit <- lm(y~x)
confint(fit,level = 0.95)
hist(x)
hist(y)

boxplot(y,ylab = "boxplot of y")
boxplot(x,ylab = "boxplot of x")
