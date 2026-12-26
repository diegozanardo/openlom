FROM debian:trixie
RUN apt-get update && apt-get install -y --no-install-recommends ca-certificates curl clang lld llvm cmake ninja-build make pkg-config python3 zlib1g-dev file binutils \
    libx11-dev libxext-dev libxrandr-dev libxcursor-dev libxfixes-dev libxi-dev libxss-dev libxtst-dev libxkbcommon-dev libwayland-dev wayland-protocols libwayland-bin libdecor-0-dev \
    libdrm-dev libgbm-dev libegl1-mesa-dev libgl1-mesa-dev libgles2-mesa-dev libasound2-dev libpulse-dev libpipewire-0.3-dev libdbus-1-dev libudev-dev libibus-1.0-dev
RUN curl -fsSL https://github.com/libsdl-org/SDL/releases/download/release-3.2.10/SDL3-3.2.10.tar.gz | tar xz -C /tmp \
 && cmake -S /tmp/SDL3-3.2.10 -B /tmp/sdl -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_INSTALL_PREFIX=/opt/sdl3 -DCMAKE_INSTALL_LIBDIR=lib -DSDL_TESTS=OFF \
 && ninja -C /tmp/sdl -j6 install && cp /tmp/SDL3-3.2.10/LICENSE.txt /opt/sdl3/LICENSE.txt && rm -rf /tmp/sdl /tmp/SDL3-3.2.10
