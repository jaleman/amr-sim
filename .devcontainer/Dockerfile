FROM mcr.microsoft.com/devcontainers/cpp:ubuntu-24.04

RUN apt-get update && DEBIAN_FRONTEND=noninteractive apt-get install -y \
    git curl wget zip unzip tar \
    build-essential ninja-build cmake pkg-config \
    python3 python3-pip python3-venv python3-full nodejs npm \
    clang clang-tidy clang-format lcov \
    && rm -rf /var/lib/apt/lists/*

# vcpkg
RUN git clone https://github.com/microsoft/vcpkg.git /opt/vcpkg \
    && /opt/vcpkg/bootstrap-vcpkg.sh
ENV VCPKG_ROOT=/opt/vcpkg
ENV VCPKG_DEFAULT_TRIPLET=x64-linux

# Emscripten (EMSDK) for WebAssembly builds
RUN git clone https://github.com/emscripten-core/emsdk.git /opt/emsdk \
    && cd /opt/emsdk \
    && ./emsdk install latest \
    && ./emsdk activate latest
ENV EMSDK=/opt/emsdk
ENV PATH="/opt/emsdk:/opt/emsdk/upstream/emscripten:${PATH}"

# MkDocs for documentation (installed globally for all users)
RUN python3 -m venv /opt/mkdocs-env \
    && /opt/mkdocs-env/bin/pip install mkdocs mkdocs-material
ENV PATH="/opt/mkdocs-env/bin:${PATH}"

# Set up vcpkg environment for all users
ENV PATH="/opt/vcpkg:${PATH}"

# Keep container running
CMD ["sleep", "infinity"]
