
/* ==== FUN_0041fd80 @ 0041fd80 ==== 
 * signature: undefined __cdecl FUN_0041fd80(int param_1)
 * body: 0041fd80-0041fef5
 */

void __cdecl FUN_0041fd80(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (1 < DAT_004d5860) {
    FUN_00421b80(param_1,0x34,0,0,0,0);
    iVar1 = FUN_00431930(0x35);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x35,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00431930(0x36);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x37,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00431930(0x37);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,7,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    pcVar2 = &DAT_00488ba8;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(0);
    FUN_00421a50(param_1,0x38,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    FUN_00420470(param_1);
    FUN_00420370(param_1);
  }
  return;
}


