i = iris
i
plot(i$Petal.Length~i$Petal.Width)
f -> function(x,y){
  b = cov(x,y)/var(x)
  a = mean(y)-b*mean(x)
  return(a,b)
}

cov(i$Petal.Length,i$Petal.Width)/var(i$Petal.Width) -> b
a = mean(i$Petal.Length)-b*mean(i$Petal.Width)
summary(lm(i$Petal.Length~i$Petal.Width))
curve(a+b*x,from = 0 , to =3 ,col = "red")
par(new=TRUE)
plot(i$Petal.Length~i$Petal.Width)

summary(lm(i$Petal.Length~i$Petal.Width))

fit <- lm(i$Petal.Length~i$Petal.Width)
confint(fit,level = 0.9)
lm(i$Petal.Length~i$Petal.Width)

plot(i$Petal.Length~i$Petal.Width)
abline(lm(i$Petal.Length~i$Petal.Width),col = "red")

x <- lm(i$Petal.Length~i$Petal.Width)$residuals
plot(density(x),col = "pink")
par(new = TRUE)
plot(x)

#plot(x,y)
#summary(lm(y~x))
#abline(lm(y~x),col = "red")