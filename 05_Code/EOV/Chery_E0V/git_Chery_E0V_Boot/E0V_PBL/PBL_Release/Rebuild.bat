@echo off
set path=..\Tools\GNU
make clean
make -j8  all
@pause