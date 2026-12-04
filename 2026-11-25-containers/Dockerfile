# Base image: Debian 13 with g++ 14
FROM docker.io/library/debian:trixie
# BAD:  FROM ubuntu:latest
#   "latest" moves: the same recipe gives a different compiler next year and your build is
#   no longer reproducible. Always pin a version (debian:trixie, ubuntu:24.04, ...).

# Install the tools in ONE layer and clean the apt cache in the same layer
# BAD:  RUN apt update
#       RUN apt install -y build-essential
#   1) "apt" is meant for humans and warns "apt does not have a stable CLI interface" in scripts: use apt-get.
#   2) update and install in different RUNs: the "update" layer is cached, so months later the install
#      uses stale package lists and fails (404) or installs old versions.
#   3) without "rm -rf /var/lib/apt/lists/*" in the SAME RUN the package lists stay in the image forever.
RUN apt-get update && apt-get install -y --no-install-recommends \
        build-essential \
        cmake \
        pkg-config \
        libeigen3-dev \
    && rm -rf /var/lib/apt/lists/*

# Directory where the commands run (created if it does not exist)
WORKDIR /workspace

# Default command
CMD ["/bin/bash"]