
/* ==== FUN_0044dbe0 @ 0044dbe0 ==== 
 * signature: undefined __fastcall FUN_0044dbe0(int param_1)
 * body: 0044dbe0-0044dc07
 */

void __fastcall FUN_0044dbe0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 4;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    puVar1[-2] = 0xffffffff;
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    *(undefined1 *)(puVar1 + 1) = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 0xd);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}


