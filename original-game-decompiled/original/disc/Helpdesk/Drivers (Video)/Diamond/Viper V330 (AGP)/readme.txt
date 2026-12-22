======================================================================
Diamond Viper V330 Series Windows 95 Drivers with InControl Tools 95
======================================================================

Release Notes
------------------
This is the Diamond Viper V330 Series Windows 95 Display Drivers
with InControl Tools 95 version 4.10.01.0024.


Installation Notes
------------------
These drivers require DirectX 5 to support DirectDraw and Direct3D
applications.


Known Limitations
------------------
The NVidia Riva 128 chip used on the Diamond Viper V330 requires an IRQ to
function correctly.  If no IRQ has been assigned to the card by the motherboard
BIOS you may experience symptoms such as windows not booting, or extremely poor
performance. The symptoms mostly involve error messages such as "While
initializing device, VDD.  Windows Protection Error.  You must restart your
computer."  and "While initializing device, NVRM.  Windows Protection Error.
You must restart your computer."  Some motherboard BIOS' allow for an option to
"Assign IRQ for VGA".  Often times the latest BIOS will also resolve this
problem.  To correct the problem: Boot into the BIOS setup; Look for an option
to enable IRQ for VGA (may be in chipset features or PnP configuration) and set
it to enabled or on; Reboot the system and it should bypass the error.  For
further information please contact your motherboard manufacturer.

When running the DXSETUP.EXE program (which comes with Microsoft's DirectX 
application), the version of the Primary Display Driver will incorrectly be 
displayed as: 0.00.00.0000.  This is an issue with the DXSETUP program.  To get
the correct driver information, run the DXINFO.EXE program from within the same
directory that DXSETUP.EXE is found (on our CD the directory is
DirectX\DirectX5\DirectX).

Simultaneous output to a TV and a computer monitor is not supported.  To enable
output to a TV, disconnect the monitor cable from the Viper card, attach a TV
cable and restart your system.

Duke Nukem fails to enumerate available VESA 2.0 modes.  This allows you to
select modes which are unsupported, such as 320x400.

Shiny Entertainment's game MDK doesn't handle [CTRL-ESC] task switching to the
desktop properly when in D3D mode.  This can cause application or illegal
operation errors when attempting to do this.


Issues Addressed and Features Added
-----------------------------------
Some VESA/DMT timings have been adjusted to more closely match the VESA
specification.

VESA 2.0 DMT style timings have been added.

Driver now reads both EDID and .inf file to determine min and max settings for
monitor.

System now recovers after sleep with Direct Draw applications running.

The system no longer hangs at MFC42.DLL when installing from floppy.

Corruption of text when windowing a VESA mode that is not supported as
windowed.

and then returning to full screen has been addressed.

The Cursor that was disappearing in G-police now does not.

Compatibility Problems with Quadrant International's DVD player/navigator have
been corrected.

Draw/Free operations now synchronized for offscreen objects.

Corrected gpf issues with MS Publisher and Norton Utilities (splash screen).

Added support 1920x1080 and 1920x1200 modes.

Improved InControl Tools functionality.



Contacting DIAMOND
------------------
Diamond can be reached through a number of ways:

Diamond - USA

Postal Service:
Diamond Multimedia Systems, Inc.
Headquarters
2880 Junction Avenue
San Jose, CA 95134 USA

Technical Support
7101 Supra Drive SW
Albany, OR 97321
USA

Telephone: (541) 967-2450 
Fax: (541) 967-2401
BBS: (541) 967-2444
Email: techsupt@diamondmm.com
Web site: www.diamondmm.com


Germany
Moosstrasse 18B
D-82319 Starnberg, Germany

Tech Support Telephone: +49 8151 266 330
Tech Support Fax: +49 8151 266 331
Fax On Demand: +49 8151 266 332
Mailbox: +49 8151 266 333 (Modem, up to 33,6 kbps)
Mailbox: +49 8151 266 356 (Modem, k56flex / 56 Kbps)
Mailbox: +49 8151 266 334 (ISDN, x.75)
Office, Main Number: +49 8151 266 0
web site: www.diamondmm.de


United Kingdom
Diamond Multimedia Systems, Ltd.
610 Wharfedale Rd.
Winnersh Triangle
Wokingham, Berkshire,
RG41 5TY
England

Tech Support Telephone: +44-1189-44 4444
Tech Support Fax: +44-1189-44 4445
Mailbox: +44-1189-44 4415 (Modem, up to 33.6 Kbps)
Mailbox: +44-1189-44 1312 (Modem, k56flex / 56 Kbps)
Office, Main Number: +44-1189-44 4400
web site: www.diamondmm.de
Japan
Diamond Multimedia Systems
Maruchu-Nihonbashi Bldg 4F
10-14 Nihonbashi-Tomizawacho
Chuo-Ku, Tokyo 103
Japan
Tech Support Telephone: +81-466-28-5092
Main Fax: +81-3-5695-8403
Office, Main Number: +81-3-5695-8401
web site: www.diamondmm.co.jp


France
Diamond Multimedia Systems, Inc.
6 Boulevard General LeClerc - 15th Floor
92110 Clichy France

Tech Support Telephone: +44-1189-44 44 33
Tech Support Fax: +44-1189-44 44 45
Mailbox: +44-1189-44 4415 (Modem, up to 33.6 Kbps)
Mailbox: +44-1189-44 1312 (Modem, k56flex / 56 Kbps)
Office, Main Number: +33-1-47 56 11 57
Office, Main Fax: +33-1-47 56 11 39
web site: www.diamondmm.de

Singapore
51 Goldhill Plaza #16-06
Podium Block, Singapore 308900

Tel: +65-3539511
Fax: +65-3539510

Korea
27th Floor, Korea World Trade Center
159 Samsung-Dong Kangnam-Ku
Seoul, Korea 135-729

Telephone: +82-2-551-2743/2747
Fax: +82-2-551-2744/2720

Hong Kong
Suite 1111 , Tower II , Silvercord 
30 Canton Road , T.S.T.
Kowloon, Hong Kong

Telephone: +852-23759023
Fax: +852-23759021


All product names listed are trademarks or copyrights of their
respective owners.

=======================================================================
Diamond Multimedia Systems, Inc.       (c) 1993-97, All Rights Reserved
=======================================================================
