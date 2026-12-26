t = data(cars,package = "datasets")
dim(cars)
print(cars)
summary(cars)
t.test(cars[,1],mu = 18,alternative = "greater",conf.level = 0.9)
plot(cars)


t.test(cars[,1],cars[,2],mu = 0,conf.level = 0.9,var.equal = TRUE,Paired = TRUE )
var.test(cars[,1],cars[,2])

x = c(80,78,84,72,100,103)
y = c(176,184,189,172,188,188)

lm(x~y)

summary(lm(y~x))
