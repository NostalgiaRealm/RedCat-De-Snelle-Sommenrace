
/* ==== FUN_0041acba @ 0041acba ==== 
 * signature: undefined __cdecl FUN_0041acba(int param_1)
 * body: 0041acba-0041adcf
 */

/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl FUN_0041acba(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000014;
  int iStack00000018;
  int in_stack_00000020;
  uint in_stack_00000024;
  
  iVar4 = 0;
  if ((DAT_004d57d0 == 0) && (param_1 != 2)) {
    FUN_00464f10(param_1,2,0,0,DAT_0049990c + -1,DAT_00499910 + -1,0);
    uVar1 = FUN_004648a0(in_stack_00000024,8);
    iStack00000018 = FUN_004618a0(DAT_00505ccc);
    in_stack_00000024 = 0;
    iVar3 = DAT_0049990c;
    if (0 < DAT_00499910) {
      do {
        iVar5 = 0;
        if (0 < iVar3 / 2) {
          puVar2 = (uint *)(iStack00000018 + iVar4 * 4);
          do {
            *puVar2 = uVar1 | uVar1 << 0x10;
            iVar5 = iVar5 + 1;
            puVar2 = puVar2 + 1;
            iVar3 = DAT_0049990c;
          } while (iVar5 < DAT_0049990c / 2);
        }
        iVar4 = iVar4 + (in_stack_00000014 >> 2);
        in_stack_00000024 = in_stack_00000024 + 1;
        param_1 = in_stack_00000020;
      } while ((int)in_stack_00000024 < DAT_00499910);
    }
    FUN_004619c0(DAT_00505ccc,iStack00000018);
    FUN_00464f10(2,param_1,0,0,DAT_0049990c + -1,DAT_00499910 + -1,0);
  }
  return;
}


