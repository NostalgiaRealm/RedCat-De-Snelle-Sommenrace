***********************************************************************

                            Canopus Total3D 128V
                                Release 1.30.05
    Copyright (c) 1996-1998 Canopus Corporation.  All Rights Reserved

***********************************************************************
                        Windows 95 Release Notes 

Contents:
1.0  Introduction
2.0  Installation Instructions
3.0  What's New
3.1  Enhancements
3.2  Fixes
3.3  Known Problems
3.4  Limitations
4.0  Reporting Problems
5.0  Tech Support Information

-----------------------------------------------------------------------

*******  1.0  Introduction  ********

This is the latest Windows 95 update for the Total3D 128V by Canopus Corporation.
  
All necessary files are included with this update in order to complete the installation.  For any problems or questions please refer to section 4.0, Reporting Problems.


*******  2.0 Installation Instructions  *******

To install this driver update, run the self-extracting EXE program and follow its directions. The Setup program will overwrite your existing Total3D 128V drivers.


*******  3.0  What's New  *******
 
This product update includes a number of bug fixes and enhancements for both Total3D 128V PCI and AGP.  

Below are Enhancements and Fixes made since the 1.20.08 driver release.  If you have a bug to report and it is not reported as fixed or known in this document then refer to section 4.0 for Reporting Problems.
 

*******  3.1  Enhancements  *******
 
1.  Added Twain support in V-Shot.

2.  Added the latest NVidia OpenGL drivers for support of OpenGL games like Quake II.

3.  Updated to the 1.50H drivers from NVidia.

4.  Added new Advanced options in the Total3D Information display tab.  There are options for Direct 3D and OpenGL.

5.  Added an option for people who have trouble capturing video while running video conferencing applications.   Just add the following to the Canopus.ini in the Windows directory.            

[CaptureISR]
standardcap=1

Set to 0 for the optimal capture performance.


6.  The thumbnail quality for V-Shot has been improved. 

7.  Added the Canopus Application Launcher.


*******  3.2  Fixes  *******

1.  Fixed a bug where T3Vshort.exe would sometimes fail to bring up the display properties.


*******  3.3  Known Problems  *******
 
1.  Real Player 5.0 will not play full screen.

2.  A green screen when starting Battlezone during the intro movies.  To work around this issue make a shortcut on the desktop and add /nointro after the quotes in the Target field. 


*******  3.4 Limitations *******

1.  TV output will not work together with Pure3D.  This can be corrected by using the 1.51 drivers or later.

2.  When running DXSETUP.EXE the version of the Primary Display Driver incorrectly reads 0.00.00.0000.  this is an issue with DXSETUP.  To get the incorrect driver information, run DXINFO.EXE from \Program Files\DirectX\Setup\.

3.  Mouse trails do not work.  This is a limitation of the Riva 128 chipset.

4.  The Riva 128 chipset requires an IRQ.  If an IRQ is not available the Total3D 128V will not run.

5.  There is no Twain support while in 256 colors or 8 bit mode.

*******  4.0  Reporting Problems  *******
 
 If you find that you are having problems with your Total3D 128V
 that you cannot fix please follow the steps below:

* Try to identify where the problem is. 
  (e.g., Application, Installation, Hardware)

* Try to identify what kind of problem you have. 
  (e.g., System Hang, General Protection Fault, Resource Conflict)

* Try to obtain any information related to the problem. 

* If it is a resource conflict, what is the conflict.
  (e.g., IRQ, I/O Address)

* If there is a General Protection Fault what module did it occur in 
  and at what address. 
  (e.g.,  General Protection Fault in TOTL3D8.DRV @ 1008:A053)

!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!

Prior to calling the below numbers for support please be at your 
computer and have the following information available:

a)  Computer Brand
b)  Processor Type
c)  System BIOS Type
d)  How Much System Memory
e)  Windows Display Driver Version
f)  Video BIOS Version

!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!

*******  5.0 Tech Support Information *******
 
Canopus Corporation can be contacted at the following:

 Phone: (408)954-4506
 Fax: (408)954-4504
 E-Mail: support@canopuscorp.com
 Web Site: www.canopuscorp.com
 
