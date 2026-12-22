
/* ==== FUN_0040bc8e @ 0040bc8e ==== 
 * signature: undefined __fastcall FUN_0040bc8e(undefined4 param_1, int param_2)
 * body: 0040bc8e-0040bc8f
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_0040bc8e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBP;
  int unaff_EDI;
  
  *(char *)(unaff_EBP + 0x4e0040bc) = *(char *)(unaff_EBP + 0x4e0040bc) + (char)param_1;
  *(char *)(param_2 + -0x44) = *(char *)(param_2 + -0x44) + (char)((uint)(in_EAX + 1) >> 8);
  pcVar1 = (char *)(unaff_EDI * 4 + -0x43a7ff80);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + -0x746f6f6e) = *(char *)(in_EAX + -0x746f6f6e) + (char)param_2;
  fRambc58003d = (float)(in_EAX + 2U & 0xffffff04);
  switch(*(undefined4 *)(&DAT_004a114c + (int)fRambc58003d * 0x24)) {
  case 0:
    pcRambc580039 = (char *)0x40bcd0;
    FUN_0040b050(fRambc58003d);
    return;
  case 1:
    pcRambc580039 = (char *)0x40bcda;
    FUN_0040b0f0((int)fRambc58003d);
    return;
  case 2:
    pcRambc580039 = (char *)0x40bce4;
    FUN_0040b160((int)fRambc58003d);
    return;
  case 3:
    pcRambc580039 = (char *)0x40bcee;
    FUN_0040b1a0(fRambc58003d);
    return;
  case 4:
    pcRambc580039 = (char *)0x40bcf8;
    FUN_0040b240((int)fRambc58003d);
    return;
  case 5:
    pcRambc580039 = (char *)0x40bd02;
    FUN_0040b3d0((int)fRambc58003d);
    return;
  case 6:
    pcRambc580039 = (char *)0x40bd0c;
    FUN_0040b590((int)fRambc58003d);
    return;
  default:
    fRambc58003d = 1.63672e-42;
    pcRambc580039 = s_D__work_rcracer_program_game_pro_00482a34;
    pcRambc580035 = s___s___d_Traffic_object_has_illeg_00482a64;
    uRambc580031 = 0x40bd24;
    FUN_004611f0(s___s___d_Traffic_object_has_illeg_00482a64);
    return;
  }
}


