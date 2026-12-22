
/* ==== FUN_00409b1e @ 00409b1e ==== 
 * signature: undefined __stdcall FUN_00409b1e(void)
 * body: 00409b1e-00409b1f
 */

void FUN_00409b1e(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int unaff_EBX;
  char in_CF;
  int in_stack_00000001;
  
  uVar1 = func_0x9aec0040();
  in_CF = ((char)uVar1 + 'e') - in_CF;
  cRam1c00409b = cRam1c00409b + in_CF + '\x01';
  cVar4 = (char)unaff_EBX;
  *(char *)(unaff_EBX * 5) = *(char *)(unaff_EBX * 5) + cVar4;
  *(char *)(unaff_EBX * 5) = *(char *)(unaff_EBX * 5) + cVar4;
  *(char *)(unaff_EBX * 5) = *(char *)(unaff_EBX * 5) + cVar4;
  *(char *)(unaff_EBX * 5) = *(char *)(unaff_EBX * 5) + cVar4;
  iVar2 = CONCAT31((int3)((uint)uVar1 >> 8),in_CF) + 6;
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + (char)((uint)unaff_EBX >> 8)) + 1;
  *(char *)(unaff_EBX + -0x74ffbf66) = *(char *)(unaff_EBX + -0x74ffbf66) + (char)(uVar3 >> 8);
  uVar3 = uVar3 & 0xffffff08;
  if (((0xd < (int)uVar3) && ((int)uVar3 < 0x10)) &&
     (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0)) {
    *(undefined4 *)(&DAT_004a816c + in_stack_00000001 * 0x6c) = 9;
  }
  return;
}


