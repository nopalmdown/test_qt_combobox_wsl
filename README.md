- WSL version: 2.6.3
- Kernel version: 6.6.87.2-1
- WSLg version: 1.0.71
- MSRDC version: 1.2.6353
- Direct3D version: 1.611.1-81528511
- DXCore version: 10.0.26100.1-240331-1435.ge-release
- Windows version: 10.0.19045.6456

MainWindow's QComboBox doesn't take into account taskbar, taskbar hides some content of combobox. It is just an example, but the same issue occurs on QMenu popup near taskbar.  

## built on windows with qt 6.9.3 mingw toolchain
![built on windows with qt 6.9.3 mingw toolchain](./md/test_qt_combobox_windows10.png)

## built on devcontainer using gcc compiler
![built on devcontainer using gcc compiler](./md/test_qt_combobox_wsl_ubuntu_devcontainer.png)