How to Prevent the Game Device Profiler
                    from Loading

                                                                   Last reviewed: July 2, 1998
                                                                          Article ID: Q173866 


     The information in this article applies to: 

          Microsoft SideWinder game pad version 1.0 
          Microsoft SideWinder Game Device software versions 1.5, 2.0 

     IMPORTANT: This article contains information about editing the registry. Before you edit the registry,
     you should first make a backup copy of the registry files (System.dat and User.dat). Both are hidden
     files in the Windows folder. 

     SUMMARY

     This article describes how to prevent the Game Device Profiler from loading when you start Windows.
     You can reduce the amount of memory being used by your computer by reducing the number of
     programs that run when you start Windows. 

     This article also describes how to start the Game Device Profiler and how to place a Game Device
     Profiler icon on the taskbar. 

     MORE INFORMATION

     WARNING: Using Registry Editor incorrectly can cause serious problems that may require you to
     reinstall Windows. Microsoft cannot guarantee that problems resulting from the incorrect use of
     Registry Editor can be solved. Use Registry Editor at your own risk. 

     NOTE: For information about how to edit the registry, view the Changing Keys And Values online Help
     topic in Registry Editor (Regedit.exe). Note that you should make a backup copy of the registry files
     (System.dat and User.dat) before you edit the registry. 

     To prevent the Game Device Profiler from loading when you start Windows, do one of the following: 

          Run the program, Profdel.exe. This application is available for download from the Microsoft Software
          Library on the World Wide Web. 
          Delete the Daemon entry from the following registry key: 

                HKEY_LOCAL_MACHINE\SOFTWARE\Microsoft\Windows\CurrentVersion\Run

     Downloading Profdel.exe from the Web

     The following file is available for download from the Microsoft Software Library: 

      ~ Profdel.exe (size: 84640 bytes) 


     For more information about downloading files from the Microsoft Software Library, please see the
     following article in the Microsoft Knowledge Base: 

        ARTICLE-ID: Q119591
        TITLE     : How to Obtain Microsoft Support Files from Online Services


     After you have prevented the Game Device Profiler from loading automatically, you may need to run it
     manually. To do so, use the steps outlined in the "Starting Game Device Profiler" section later in this
     article. 

     Starting Game Device Profiler

     To start the Game Device Profiler, click Start, point to Programs, point to Microsoft Hardware, point to
     Gaming Devices, and then click Game Device Profiler. 

     NOTE: This procedure does not place a Game Device Profiler icon on the taskbar. 

     Placing Game Device Profiler Icon on the Taskbar

     To place a Game Device Profiler icon on the taskbar, use the following steps: 

        1.Click Start, and then click Run. 

        2.In the Open box, type the following line (with the quotation marks), and then click OK: 

                "C:\Program Files\Microsoft Hardware\Gaming Devices\daemon32.exe"

          NOTE: If you do not type the quotation marks, you may receive the following error message: 

                Cannot find the file 'C:\Program' (or one of its components). Make
                sure that the path and filename are correct and that all required
                libraries are available.

     NOTE: These steps do not start the Game Device Profiler. 

     Resume Loading Game Device Profiler When Starting Windows

     To resume loading the Game Device Profiler when you start Windows, remove and then reinstall the
     Microsoft SideWinder game pad software. 