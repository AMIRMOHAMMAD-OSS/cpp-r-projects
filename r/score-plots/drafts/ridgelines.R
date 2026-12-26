library(ggplot2)
library(ggridges)
library(ggpubr)
theme_set(theme_pubr())
data1 <- read.csv("C:/Users/ASUS/Downloads/Q1.csv", header = TRUE, sep = ",")
data2 <- read.csv("C:/Users/ASUS/Downloads/Q2.csv", header = TRUE, sep = ",")
data3 <- read.csv("C:/Users/ASUS/Downloads/Q3.csv", header = TRUE, sep = ",")
data4 <- read.csv("C:/Users/ASUS/Downloads/Q4.csv", header = TRUE, sep = ",")
data5 <- read.csv("C:/Users/ASUS/Downloads/Q5.csv", header = TRUE, sep = ",")


# Extract the scores and add the species label
data1 <- data.frame(Predicted.LLPS.Score = data1$X0, = "Pentile 1")
data2 <- data.frame(Predicted.LLPS.Score = data2$X0, = "Pentile 2")
data3 <- data.frame(Predicted.LLPS.Score = data3$X0, = "Pentile 3")
data4 <- data.frame(Predicted.LLPS.Score = data4$X0, = "Pentile 4")
data5 <- data.frame(Predicted.LLPS.Score = data5$X0, = "Pentile 5")

data1

Human$Species <- "Human"
Thaliana$Species <- "Thaliana"
Ecoli$Species <- "Ecoli"
sacc$Species <- "Sacc"

combined_data <- rbind(
  data1[, c("Predicted.LLPS.Score", "")],
  data2[, c("Predicted.LLPS.Score", "")],
  data3[, c("Predicted.LLPS.Score", "")],
  data4[, c("Predicted.LLPS.Score", "")]
  ,  data5[, c("Predicted.LLPS.Score", "")]

)

ggplot(combined_data, aes(x = Predicted.LLPS.Score, y = Species, fill = ..x..)) +
  geom_density_ridges_gradient(scale = 3, size = 0.3) +
  scale_fill_gradientn(
    colours = c("#0D0887FF", "#CC4678FF", "#F0F921FF"),
    name = "Predicted Phase Seperation Score"
  ) +
  labs(title = 'Distribution of Predicted Phase Seperation Score Across the Pentiles') +
  theme_pubr()

