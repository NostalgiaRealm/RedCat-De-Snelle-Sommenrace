
/* ==== FUN_0041f480 @ 0041f480 ==== 
 * signature: undefined __cdecl FUN_0041f480(int param_1)
 * body: 0041f480-0041f765
 */

void __cdecl FUN_0041f480(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (2 < DAT_004d5860) {
    FUN_00421b80(param_1,0x39,0,0,0,0);
    FUN_00427010(3);
    iVar1 = FUN_00431930(0x21);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x26,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    pcVar2 = s__02d__02d__d_00488b18;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(0xb);
    FUN_00421a50(param_1,0x27,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00431930(0x34);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x3a,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    if (DAT_004d582c == 0xfffffff) {
      pcVar2 = s_________00488b28;
      iVar4 = 0;
      iVar1 = FUN_0041df80(DAT_004a3aa8);
      iVar3 = FUN_0041df50(0xb);
      FUN_00421a50(param_1,0x3b,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                   pcVar2);
    }
    else {
      pcVar2 = s__02d__02d__d_00488b30;
      iVar4 = 0;
      iVar1 = FUN_0041df80(DAT_004a3aa8);
      iVar3 = FUN_0041df50(0xb);
      FUN_00421a50(param_1,0x3b,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                   pcVar2);
    }
    iVar1 = FUN_00431930(0x26);
    pcVar2 = &DAT_004d690c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x3c,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    pcVar2 = &DAT_00488b40;
    iVar4 = 0;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar3 = FUN_0041df50(0xb);
    FUN_00421a50(param_1,0x3d,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
  }
  return;
}


