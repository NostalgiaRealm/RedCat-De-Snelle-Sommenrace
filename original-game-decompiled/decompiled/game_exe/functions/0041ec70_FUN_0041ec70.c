
/* ==== FUN_0041ec70 @ 0041ec70 ==== 
 * signature: undefined __cdecl FUN_0041ec70(int param_1)
 * body: 0041ec70-0041ee4a
 */

void __cdecl FUN_0041ec70(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_004d5814 == 1) {
    FUN_00421b80(param_1,0x22,0,1,0,0);
    iVar1 = FUN_00431930(0x18);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x23,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00431930(0x19);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(6);
    FUN_00421a50(param_1,0x24,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = 0x1a;
  }
  else {
    if (DAT_004d5814 != 2) {
      return;
    }
    FUN_00421b80(param_1,0x22,0,1,0,0);
    iVar1 = FUN_00431930(0x1b);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x23,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00431930(0x1c);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(6);
    FUN_00421a50(param_1,0x24,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = 0x1d;
  }
  iVar1 = FUN_00431930(iVar1);
  pcVar2 = &DAT_004d690c + iVar1 * 0x100;
  iVar4 = 1;
  iVar1 = FUN_0041df80(DAT_004a3aa8);
  iVar3 = FUN_0041df50(6);
  FUN_00421a50(param_1,0x25,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  return;
}


