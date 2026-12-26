install.packages("ggridges")
install.packages("dplyr")
library(dplyr)


library(ggplot2)
library(ggpubr)
library(ggridges)
theme_set(theme_pubr())
data1 <- read.csv("C:/Users/ASUS/Downloads/Q1.csv", header = TRUE, sep = ",")
data2 <- read.csv("C:/Users/ASUS/Downloads/Q2.csv", header = TRUE, sep = ",")
data3 <- read.csv("C:/Users/ASUS/Downloads/Q3.csv", header = TRUE, sep = ",")
data4 <- read.csv("C:/Users/ASUS/Downloads/Q4.csv", header = TRUE, sep = ",")
data5 <- read.csv("C:/Users/ASUS/Downloads/Q5.csv", header = TRUE, sep = ",")


# Extract the scores and add the species label
data1 <- data.frame(Predicted.LLPS.Score = data1$X0, Species = "Homo sapiens")
data2 <- data.frame(Predicted.LLPS.Score = data2$X0, Species = "Arabidopsis Thaliana")
data3 <- data.frame(Predicted.LLPS.Score = data3$X0, Species = "Escherichia coli")
data4 <- data.frame(Predicted.LLPS.Score = data4$X0, Species = "Saccharomyces cerevisiae")

# Combine the scores into one data frame
combined_scores <- rbind(data1, data2, data3, data4)

# Add a new column to indicate whether the score is > 0.5 or <= 0.5
# Add a new column to indicate whether the score is > 0.5 or <= 0.5
combined_scores$Category <- ifelse(combined_scores$Predicted.LLPS.Score > 0.5, "> 0.5", "<= 0.5")
combined_scores <- combined_scores %>% filter(!is.na(Predicted.LLPS.Score))

ggplot(combined_scores, aes(x = Species, y = Predicted.LLPS.Score)) +
  geom_boxplot(width = 0.4, fill = "white") +
  geom_jitter(aes(color = Category, shape = Category), 
              width = 0.2, size = 1) +
  scale_color_manual(values = c("<= 0.5" = "#00AFBB", "> 0.5" = "#E7B800")) + 
  labs(x = NULL, y = "Predicted LLPS Score") +
  theme_pubr() +
  theme(legend.position = "top")

combined_scores

data1