
/* ==== FUN_0040dd90 @ 0040dd90 ==== 
 * signature: undefined __cdecl FUN_0040dd90(int param_1, int param_2)
 * body: 0040dd90-0040de32
 */

void __cdecl FUN_0040dd90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00461040(s_check_racer_trigger__d___d___00482e80);
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 * 0xb0 + 0x18 + DAT_004de6c8);
  }
  iVar2 = 2;
  iVar1 = *(int *)(DAT_004de6c8 + 0xc + param_1 * 0xb0);
  iVar3 = param_2 * 0x184 + 0xec;
  do {
    FUN_0040de40(*(undefined4 *)(DAT_004e03c8 + iVar3),iVar1,param_1);
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0040de40(*(undefined4 *)
                (*(int *)(DAT_004de6c8 + 0x20 + param_1 * 0xb0) * 0x50 + 4 + DAT_004e0410),iVar1,
               param_1);
  return;
}


