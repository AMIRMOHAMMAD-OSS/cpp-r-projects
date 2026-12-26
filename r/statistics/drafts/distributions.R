t = data(airquality,package = "datasets")
print(t)

#summary(airquality)
#plot(c(1,2,3,4,5,6),c(0,1,2,3,4,5),type = "l",col = "blue")
d = data("iris",package = "datasets")
summary(d)
i = iris
summary(i)

plot(i[,1],i[,2],xlab = "Sepal.Length",ylab = "sepal.width")
barplot(i[,1],i[,2])
pie(i[,1],i[,2])
hist(i[,2])
t = airquality
summary(t)
hist(t[,3])
#######################################









library(datasets) 
#library(pastecs) 
library(lattice) 
library(mnormt) 
(psych) 
a = airquality 
head(a) 
lapply(a[1:4], sd) 
data = iris 
head(data) 
barplot(table(data[,1]))
pie(data[,1]) 
hist(data[,1])
download.packages("RColorBrewer")
library("RColorBrewer") 
Q = hist(data[,2], ylim = c(0,40),xlim = c(2,5),xlab = "hello", ylab = "helloer",main = "hellooo", col="#FFCC33",breaks = seq(2,5,0.1)) 
text(Q$mids,Q$counts,Q$counts,adj = c(0.5,-0.5)) 
hist(data[,3], ylim = c(0,40),xlim = c(0,10)) 
hist(data[,4]) par(mfrow=c(1,1)) median(data[,3]) 
hist(data[,3]) plot(density(data[,3])) par(mfrow=c(2,4))
d = iris 
a = table(cut(d$Sepal.Length,seq(min(d[,1]),max(d[,1]), (max(d[,1])- min(d[,1]))/5))) 
cumsum <- cumsum(a) 
print (cumsum) 
prob <- prop.table(a) 
print (prob) 
cumrelf <-list() 
for (i in cumsum){ cumrelf <- append(cumrelf, as.numeric(i)/length(d[,1])) } 
print(cumrelf) 
a <- cbind(prob,cumsum, cumrelf) 
a 
f = function(x, l){ 
  g = l*exp(-l*x) 
  return(g) } 
curve(f(x, 0.25), from = 0, to= 10, col= "green", ylim=c(0,1), add = TRUE)
curve(f(x, 0.5), from = 0, to= 10, col= "red", ylim=c(0,1), add = TRUE) 
curve(f(x, 0.75), from = 0, to= 10, col= "blue", ylim=c(0,1), add = TRUE)
""" n = function(x, m, s){ g = (1/(2*pi*s**2)**0.5)*exp(-(1/(2*s**2)*(x-m)**2)) return(g) } curve(n(x, 0, 1), from = -4, to= 4, col= "red", ylim=c(0,1), add = TRUE) data(cars, package = "datasets") dim(cars) print(cars) summary(cars) t.test(cars[,1], mu = 18) t.test(cars[,1], mu = 18, alternative = "greater", conf.level= 0.9) #greater, smaller, two-sided t.test(cars[,1], cars[,2], mu = 0) t.test(cars[,1], cars[,2], mu = 0, var.equal = TRUE) t.test(cars[,1], cars[,2], mu = 0, var.equal = TRUE, paired = TRUE) var.test(cars[,1], cars[,2], sigma= 0) #sigma alone!? x = c(80, 78, 84, 72, 100, 103) y = c(176, 184, 189, 172, 188, 188) lm(y ~ x) summary(lm(y ~ x)) #SST = SSR + SSE #Y = XB + e lm(y ~ x1 + x2 + x3) #glm, nls #example: data(airquality, package = "datasets") print(airquality) summary(airquality) #باید با توجه به میانگین و میانه بگیم که چوله به راسته یا چپ #آزمون های فرض برابری #paired test might be considered #آیا سرعت باد با میزان اوزون ارتباطی داره؟ # از LM استفاده میکنیم boxplot(airquality[,1]) plot(density(airquality[,1],na.rm= TRUE), add= TRUE) #به نمودار خط اضافه میکنه: abline(v = mean(airquality[,1], na.rm = TRUE), col= "red") mean(airquality[,1] ,na.rm= TRUE) line(plot(density(airquality[,2], na.rm= TRUE), col = "green"))"""

r = curve(f(x, 0.5), from = 0, to= 10, col= "red", ylim=c(0,1), add = TRUE) 
plot(r)




w = function(t){
  d = (1/10)*sin(5*t)
  return(d)
}

cu = curve(w(x) , from = 0 , to = 10)


data(cars, package = "datasets") 
dim(cars) 
print(cars) 
summary(cars) 
car = cars
print(car)

t.test(cars[,1], mu = 18,conf.level = 0.9) 
t.test(cars[,1], mu = 18, alternative = "less", conf.level= 0.99)
#greater, smaller, two-sided 
t.test(cars[,1], cars[,2], mu = 0,alternative = "greater",conf.level = 0.99) 
#
t.test(cars[,1], cars[,2], mu = 0, var.equal = TRUE) 

t.test(cars[,1], cars[,2], mu = 0, var.equal = TRUE, paired = TRUE) 

var.test(cars[,1], cars[,2], sigma= 0,) #sigma alone!? 
x = c(80, 78, 84, 72, 100, 103) 
y = c(176, 184, 189, 172, 188, 188) 
lm(y ~ x) 
summary(lm(y ~ x)) #SST = SSR + SSE #Y = XB + e lm(y ~ x1 + x2 + x3) #glm, nls #
#df %>% drop_na() 
data(airquality, package = "datasets") 
print(airquality) 
summary(airquality) 
plot(density(na.omit(airquality[,6])))

t.test(na.omit(airquality[,2]),mu = 180,conf.level = 0.99)

#باید با توجه به میانگین و میانه بگیم که چوله به راسته یا چپ #آزمون های فرض برابری #paired test might be considered #آیا سرعت باد با میزان اوزون ارتباطی داره؟ # از LM استفاده میکنیم boxplot(airquality[,1]) plot(density(airquality[,1],na.rm= TRUE), add= TRUE) #به نمودار خط اضافه میکنه: abline(v = mean(airquality[,1], na.rm = TRUE), col= "red") mean(airquality[,1] ,na.rm= TRUE) line(plot(density(airquality[,2], na.rm= TRUE), col = "green"))"""
#plot(na.omit(airquality[,3]) , na.omit(airquality[,4]))

t.test(na.omit(airquality[,1]),na.omit(airquality[,2]),mu = -140,var.equal = TRUE)
var.test(na.omit(airquality[,1]),na.omit(airquality[,2]),alternative = "greater",conf.level = 0.01)
boxplot(airquality[,1])
plot(density(airquality[,1],na.rm= TRUE), add= TRUE)
#به نمودار خط اضافه میکنه: 
abline(v = mean(airquality[,1], na.rm = TRUE), col= "red") 
mean(airquality[,1] ,na.rm= TRUE) 
plot(density(airquality[,2], na.rm= TRUE), col = "green")

apply(na.omit(airquality),2,cumprod) -> x
plot(density(x[,1]))
data.frame(x)$Ozone



