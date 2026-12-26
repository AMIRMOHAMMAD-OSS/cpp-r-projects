library(circlize)
circos.clear()

# Load the data from the CSV files
data1 <- read.csv("C:/Users/ASUS/Downloads/Q1.csv", header = TRUE, sep = ",")
data2 <- read.csv("C:/Users/ASUS/Downloads/Q2.csv", header = TRUE, sep = ",")
data3 <- read.csv("C:/Users/ASUS/Downloads/Q3.csv", header = TRUE, sep = ",")
data4 <- read.csv("C:/Users/ASUS/Downloads/Q4.csv", header = TRUE, sep = ",")
data5 <- read.csv("C:/Users/ASUS/Downloads/Q5.csv", header = TRUE, sep = ",")

# Prepare each dataset by assigning a factor and organizing it
data1 <- data.frame(factor = "data1", x = data1$X0)
data2 <- data.frame(factor = "data2", x = data2$X0)
data3 <- data.frame(factor = "data3", x = data3$X0)
data4 <- data.frame(factor = "data4", x = data4$X0)
data5 <- data.frame(factor = "data5", x = data5$X0)

# Combine all data into one data frame with a factor column
combined_data <- rbind(data1, data2, data3, data4, data5)

# Set the range for the sector from 0 to 90 degrees
circos.par(start.degree = 90, gap.degree = 270, track.margin = c(0, 0), canvas.xlim = c(0, 1), canvas.ylim = c(0, 1))
circos.initialize(factors = "sector", xlim = c(0, 1))

# Create a track for each dataset, stacked vertically within the 90-degree sector
create_density_track <- function(data, track_height, color) {
  circos.trackPlotRegion(factors = "sector", ylim = c(0, 1), track.height = track_height,
                         panel.fun = function(x, y) {
                           factor.level = "sector"
                           xlim = CELL_META$xlim
                           
                           # Calculate density
                           density_data = density(data$x, from = xlim[1], to = xlim[2])
                           
                           # Plot density
                           circos.lines(density_data$x, density_data$y, col = color)
                           circos.polygon(c(density_data$x, rev(density_data$x)), 
                                          c(density_data$y, rep(0, length(density_data$y))), 
                                          col = rgb(color[1], color[2], color[3], 0.3), border = NA)
                         })
}

# Define the colors for each part
colors <- list(c(0.1, 0.5, 0.8), c(0.9, 0.5, 0.8), c(0.1, 0.8, 0.5), c(0.8, 0.1, 0.5), c(0.5, 0.1, 0.8))

# Create density tracks for each dataset
create_density_track(data5, 0.2, colors[[1]])
create_density_track(data4, 0.2, colors[[2]])
create_density_track(data3, 0.2, colors[[3]])
create_density_track(data2, 0.2, colors[[4]])
create_density_track(data1, 0.2, colors[[5]])

# Finalize the plot
circos.clear()
