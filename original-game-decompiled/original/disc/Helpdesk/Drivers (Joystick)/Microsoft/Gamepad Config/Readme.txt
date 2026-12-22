Computer Does Not Recognize
                    SideWinder Game Pad

                                                            Last reviewed: December 16, 1997
                                                                          Article ID: Q165446 


     The information in this article applies to: 

          Microsoft SideWinder game pad version 1.0 

     SYMPTOMS

     Your computer may not recognize that your SideWinder game pad is connected to the game port. The
     Gaming Devices tool in Control Panel may report that your SideWinder game pad is not connected. 

     CAUSE

     The interrupt delay setting for the game port on the sound card may be preventing the computer from
     recognizing your SideWinder game pad. 

     RESOLUTION

     Microsoft has made the Microsoft SideWinder Game Pad Configuration Utility (Configsw.exe) available.
     The SideWinder Game Pad Configuration Utility is designed to configure the SideWinder game pad to
     work more effectively with some sound cards. Running the SideWinder Game Pad Configuration Utility
     on your computer may resolve this problem. 

     NOTE: No formal product support is available from Microsoft for this utility. 

     The following file is available for download from the Microsoft Software Library: 

      ~ Configsw.exe


     For more information about downloading files from the Microsoft Software Library, please see the
     following article in the Microsoft Knowledge Base: 

        ARTICLE-ID: Q119591
        TITLE     : How to Obtain Microsoft Support Files from Online Services


     NOTE: Users of both the SideWinder game pad and the SideWinder 3D Pro can use Configsw.exe.
     However, Configsw.exe requires that your SideWinder game pad be connected to the game port. 

     MORE INFORMATION

     Configsw.exe allows the Microsoft SideWinder Gaming Devices software to work more effectively with
     some sound cards. Configsw.exe optimizes the interrupt delay of the SideWinder game pad, depending
     on the sound card you have installed. The InterruptDelay registry entry is located in the registry at
     the following location: 

        HKLM\Software\Microsoft\Gaming Input Devices\MSGAME\Drivers\
        SWGAMPAD.VXD