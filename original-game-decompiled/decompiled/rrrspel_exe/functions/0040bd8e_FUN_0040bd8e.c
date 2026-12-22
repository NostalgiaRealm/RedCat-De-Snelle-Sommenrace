
/* ==== FUN_0040bd8e @ 0040bd8e ==== 
 * signature: undefined __fastcall FUN_0040bd8e(undefined4 param_1, int param_2)
 * body: 0040bd8e-0040bd8f
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_0040bd8e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int in_EAX;
  float fVar2;
  int unaff_EBP;
  int unaff_EDI;
  
  *(char *)(unaff_EBP + 0x4e0040bd) = *(char *)(unaff_EBP + 0x4e0040bd) + (char)param_1;
  *(char *)(param_2 + -0x43) = *(char *)(param_2 + -0x43) + (char)((uint)(in_EAX + 2) >> 8);
  pcVar1 = (char *)(unaff_EDI * 4 + -0x42a7ff80);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + -0x746f6f6d) = *(char *)(in_EAX + -0x746f6f6d) + (char)param_2;
  fVar2 = (float)(in_EAX + 3U & 0xffffff04);
  switch(*(undefined4 *)(&DAT_004a888c + (int)fVar2 * 0x24)) {
  case 0:
    FUN_0040b150(fVar2);
    return;
  case 1:
    FUN_0040b1f0((int)fVar2);
    return;
  case 2:
    FUN_0040b260((int)fVar2);
    return;
  case 3:
    FUN_0040b2a0(fVar2);
    return;
  case 4:
    FUN_0040b340((int)fVar2);
    return;
  case 5:
    FUN_0040b4d0((int)fVar2);
    return;
  case 6:
    FUN_0040b690((int)fVar2);
    return;
  default:
    FUN_00465b80(s___s___d_Traffic_object_has_illeg_00489af4);
    return;
  }
}


