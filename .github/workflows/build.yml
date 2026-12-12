name: Build Geode Mod

on:
  push:
  workflow_dispatch:

jobs:
  build:
    strategy:
      fail-fast: false
      matrix:
        config:
          - name: Android64
            os: ubuntu-latest
            target: Android64
          - name: Android32
            os: ubuntu-latest
            target: Android32
          - name: iOS
            os: macos-latest
            target: iOS
    name: ${{ matrix.config.name }}
    runs-on: ${{ matrix.config.os }}
    steps:
      - uses: actions/checkout@v4
      - name: Build the mod
        uses: geode-sdk/build-geode-mod@main
        with:
          sdk: latest
          combine: true
          target: ${{ matrix.config.target }}

  combine:
    runs-on: ubuntu-latest
    needs: ['build']
    steps:
      - name: Combine builds into single .geode
        uses: geode-sdk/build-geode-mod/combine@main
        id: build
      - name: Upload .geode artifact
        uses: actions/upload-artifact@v4
        with:
          name: yourname.mobile-keybinds
          path: ${{ steps.build.outputs.build-output }}
