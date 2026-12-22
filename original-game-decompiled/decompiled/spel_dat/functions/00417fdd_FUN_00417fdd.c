
/* ==== FUN_00417fdd @ 00417fdd ==== 
 * signature: undefined __fastcall FUN_00417fdd(int param_1, char * param_2, undefined4 param_3, undefined8 param_4)
 * body: 00417fdd-00417fdf
 */

/* WARNING: Instruction at (ram,0x00418038) overlaps instruction at (ram,0x00418035)
    */

void __fastcall FUN_00417fdd(int param_1,char *param_2,undefined4 param_3,undefined8 param_4)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  
  if (unaff_EDI < 0) {
    *param_2 = *param_2 + (char)((uint)param_1 >> 8);
code_r0x0041802c:
    unaff_retaddr = 0;
  }
  else {
    cVar3 = (char)((uint)param_2 >> 8);
    param_2[0x7e] = param_2[0x7e] + cVar3;
    pcVar1 = (char *)(unaff_EBP + -0x37ffbe82);
    cVar2 = *pcVar1;
    cVar4 = (char)unaff_EBX;
    *pcVar1 = *pcVar1 + cVar4;
    if (*pcVar1 != '\0' && SCARRY1(cVar2,cVar4) == *pcVar1 < '\0') {
      cVar5 = cVar4 + cVar3;
      cVar2 = (char)((uint)in_EAX >> 8);
      if (cVar5 == '\0' || SCARRY1(cVar4,cVar3) != cVar5 < '\0') {
        pcVar1 = (char *)((int)&DAT_005005b4 + param_1 + 1);
        *pcVar1 = *pcVar1 + cVar2;
        goto code_r0x0041804b;
      }
      cVar3 = *unaff_ESI;
      *unaff_ESI = *unaff_ESI + cVar5;
      if (*unaff_ESI != '\0' && SCARRY1(cVar3,cVar5) == *unaff_ESI < '\0') {
        pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),cVar5) + -0x137cef3c);
        *pcVar1 = *pcVar1 + (char)in_EAX;
        *(byte *)(unaff_EBP + 0x148dc00c) = *(byte *)(unaff_EBP + 0x148dc00c) | (char)param_1 + 1U;
        *(char *)((int)&DAT_00500680 + param_1 + 1) = cVar2;
        goto code_r0x0041804b;
      }
      unaff_ESI[0x7f] = unaff_ESI[0x7f] + (char)in_EAX;
      unaff_ESI[0x7f] = unaff_ESI[0x7f] + (char)((uint)(param_1 + 2) >> 8);
      unaff_ESI[-0x6fffbe81] = unaff_ESI[-0x6fffbe81] + (char)param_2;
      FUN_00417b30();
      goto code_r0x0041802c;
    }
  }
  FUN_00484f70(unaff_retaddr,param_3,(undefined4)param_4,param_4._4_4_);
code_r0x0041804b:
  FUN_00484f70(0,0x14,0x28,(byte *)s___Gear_1___f_004a9d28);
  FUN_00484f70(0,0x14,0x3c,(byte *)s___Gear_2___f_004a9d38);
  FUN_00484f70(0,0x14,0x50,(byte *)s___Gear_3___f_004a9d48);
  FUN_00484f70(0,0x14,100,(byte *)s___Gear_4___f_004a9d58);
  FUN_00484f70(0,0x14,0x78,(byte *)s___Gear_5___f_004a9d68);
  FUN_00484f70(0,0x14,0x8c,(byte *)s___Gear_6___f_004a9d78);
  FUN_00484f70(0,0,0x28,&DAT_004a9d88);
  FUN_00484f70(0,0,0xb4,(byte *)s_Escape_to_leave_menu_004a9d8c);
  return;
}


