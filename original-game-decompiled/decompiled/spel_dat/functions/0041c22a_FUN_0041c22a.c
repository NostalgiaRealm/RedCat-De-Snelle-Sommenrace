
/* ==== FUN_0041c22a @ 0041c22a ==== 
 * signature: undefined __cdecl FUN_0041c22a(int param_1)
 * body: 0041c22a-0041c336
 */

/* WARNING: Variable defined which should be unmapped: param_1 */

void __cdecl FUN_0041c22a(int param_1)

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
  if ((DAT_0050018a == 0) && (param_1 != 2)) {
    FUN_00487980(param_1,2,0,0,DAT_004c4d58 + -1,DAT_004c4d5c + -1,0);
    uVar1 = FUN_00487280(in_stack_00000024,8);
    iStack00000018 = FUN_00483f60(DAT_00530d50);
    in_stack_00000024 = 0;
    iVar3 = DAT_004c4d58;
    if (0 < DAT_004c4d5c) {
      do {
        iVar5 = 0;
        if (0 < iVar3 / 2) {
          puVar2 = (uint *)(iStack00000018 + iVar4 * 4);
          do {
            *puVar2 = uVar1 | uVar1 << 0x10;
            iVar5 = iVar5 + 1;
            puVar2 = puVar2 + 1;
            iVar3 = DAT_004c4d58;
          } while (iVar5 < DAT_004c4d58 / 2);
        }
        iVar4 = iVar4 + (in_stack_00000014 >> 2);
        in_stack_00000024 = in_stack_00000024 + 1;
        param_1 = in_stack_00000020;
      } while ((int)in_stack_00000024 < DAT_004c4d5c);
    }
    FUN_00484090(DAT_00530d50,iStack00000018);
    FUN_00487980(2,param_1,0,0,DAT_004c4d58 + -1,DAT_004c4d5c + -1,0);
  }
  return;
}


