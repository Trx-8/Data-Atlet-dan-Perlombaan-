import pandas as pd
from sklearn.cluster import KMeans
import matplotlib.pyplot as plt

tempat = ['Jakarta', 'London', 'Bergen', 'Nagoya', 'New York', 'Edinburgh', 'Dubai']
koordinat_x = [1.7, 1.4, 3.3, 5.7, 3.3, 5.5, 4.6]
koordinat_y = [1.4, 2.3, 4.2, 7.8, 5.8, 5.4, 6.5]

df = pd.DataFrame({'Place': tempat, 'X': koordinat_x, 'Y': koordinat_y})

clusters = 3

koordinat = df[['X', 'Y']]

kmeans = KMeans(n_clusters=clusters, random_state=42)

df['Cluster'] = kmeans.fit_predict(koordinat)
print(df[['Place', 'X', 'Y', 'Cluster']])
plt.scatter(df['X'], df['Y'], c=df['Cluster'], cmap='viridis', edgecolor='k', s=100)
plt.scatter(kmeans.cluster_centers_[:, 0], kmeans.cluster_centers_[:, 1], c='red', marker='X', s=200, label='Centroids')

plt.title('Map Harta Karun Clustering - Eksplorasi Manual')
plt.xlabel('X')
plt.ylabel('Y')
plt.legend()
plt.show()