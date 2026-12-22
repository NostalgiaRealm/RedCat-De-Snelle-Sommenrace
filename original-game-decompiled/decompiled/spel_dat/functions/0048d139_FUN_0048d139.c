
/* ==== FUN_0048d139 @ 0048d139 ==== 
 * signature: undefined __fastcall FUN_0048d139(int param_1, undefined4 param_2)
 * body: 0048d139-0048d13b
 */

void __fastcall FUN_0048d139(int param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined4 in_EAX;
  char *pcVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  char cVar6;
  int iVar5;
  char unaff_BL;
  char *unaff_EDI;
  char in_OF;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = CONCAT44(param_2,in_EAX);
  pcVar2 = (code *)swi(4);
  if (in_OF == '\x01') {
    uVar7 = (*pcVar2)();
    param_1 = extraout_ECX;
  }
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  pcVar4 = (char *)(iVar5 + -0x32);
  *pcVar4 = *pcVar4 + (char)((ulonglong)uVar7 >> 0x20);
  *(char *)(param_1 + -0x32) = *(char *)(param_1 + -0x32) + (char)uVar7 + -2;
  pcVar4 = (char *)((int)uVar7 + -0x35);
  *pcVar4 = *pcVar4 + (char)param_1;
  pcVar4 = (char *)((int)uVar7 + -4);
  uVar8 = CONCAT44(iVar5,pcVar4);
  cVar1 = *pcVar4;
  cVar3 = (char)((ulonglong)uVar7 >> 0x28);
  *pcVar4 = *pcVar4 + cVar3;
  pcVar2 = (code *)swi(4);
  if (SCARRY1(cVar1,cVar3)) {
    uVar8 = (*pcVar2)();
    param_1 = extraout_ECX_00;
  }
  cVar3 = (char)uVar8 + -1;
  cVar1 = *unaff_EDI;
  cVar6 = (char)((ulonglong)uVar8 >> 0x28);
  *unaff_EDI = *unaff_EDI + cVar6;
  pcVar2 = (code *)swi(4);
  if (SCARRY1(cVar1,cVar6)) {
    cVar3 = (*pcVar2)();
    param_1 = extraout_ECX_01;
  }
  *(char *)(param_1 + -0x32) = *(char *)(param_1 + -0x32) + unaff_BL;
  unaff_EDI[-0x2affb732] = unaff_EDI[-0x2affb732] + cVar3 + -2;
  return;
}


