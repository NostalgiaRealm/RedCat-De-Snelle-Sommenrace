
/* ==== FUN_00418940 @ 00418940 ==== 
 * signature: undefined __fastcall FUN_00418940(int param_1)
 * body: 00418940-004189c9
 */

void __fastcall FUN_00418940(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = (void *)(param_1 + 1);
  iVar5 = 0;
  do {
    iVar4 = 0;
    iVar3 = param_1 + 1;
    local_c = 0;
    do {
      if (iVar5 != iVar4) {
        iVar1 = FUN_0041dfe0((int)local_8);
        iVar2 = FUN_0041dfe0(iVar3);
        if ((iVar1 * 0x14 - iVar5) + 0xf <= (iVar2 * 0x14 - iVar4) + 0xf) {
          local_c = local_c + 1;
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x50;
    } while (iVar4 < 0xb);
    FUN_00415a60(local_8,local_c);
    local_8 = (void *)((int)local_8 + 0x50);
    *(int *)(param_1 + 0x371 + local_c * 4) = iVar5;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xb);
  return;
}


