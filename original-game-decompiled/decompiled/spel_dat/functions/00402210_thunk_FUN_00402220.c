
/* ==== thunk_FUN_00402220 @ 00402210 ==== 
 * signature: undefined __stdcall thunk_FUN_00402220(void)
 * body: 00402210-00402214
 * thunk to: FUN_00402220
 */

void thunk_FUN_00402220(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_004ca00a;
  iVar2 = 0xf;
  do {
    FUN_0040c8f0(puVar1);
    puVar1 = (undefined4 *)((int)puVar1 + 0xe1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


