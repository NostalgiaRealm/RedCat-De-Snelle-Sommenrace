
/* ==== FUN_0043dd1e @ 0043dd1e ==== 
 * signature: undefined4 __fastcall FUN_0043dd1e(undefined4 param_1)
 * body: 0043dd1e-0043dd1f
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_0043dd1e(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  char unaff_BL;
  undefined1 in_CF;
  
  iVar2 = (int)(CONCAT14(in_CF,&stack0x00000000) >> 1);
  cVar4 = (char)param_1 + unaff_BL + '\x01';
  if (CONCAT31((int3)((uint)param_1 >> 8),cVar4) == 1 || cVar4 != '\0') {
    pcVar1 = (code *)swi(1);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  *(char **)(iVar2 + -4) = s_di_input_cpp_004997ac;
  *(char **)(iVar2 + -8) = s__s__d____unknown_device_specifie_004997bc;
  *(undefined4 *)(iVar2 + -0xc) = 0x43dd15;
  FUN_00465b80(*(char **)(iVar2 + -8));
  return 0xffffffff;
}


