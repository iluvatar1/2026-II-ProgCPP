import numpy as np
import matplotlib.pyplot as plt

fig = plt.figure(figsize=(10, 4.8))
fig.suptitle(r"Triplets $(x_i, x_{i+1}, x_{i+2})$ of two LCGs")
for k, (fname, title) in enumerate([("lcg-bad.txt", r"$a=1277,\ c=0,\ m=2^{17}$"),
                                    ("lcg-good.txt", r"$a=1664525,\ c=1013904223,\ m=2^{32}$")]):
    x, y, z = np.loadtxt(fname, unpack=True)
    ax = fig.add_subplot(1, 2, k + 1, projection="3d")
    ax.scatter(x, y, z, s=0.5)
    ax.set(xlabel=r"$x_i$", ylabel=r"$x_{i+1}$", zlabel=r"$x_{i+2}$", title=title)
    ax.view_init(elev=30, azim=-60)
fig.tight_layout()
fig.savefig("lcg-planes-python.png")