
/* ==== FUN_00402220 @ 00402220 ==== 
 * signature: undefined __stdcall FUN_00402220(void)
 * body: 00402220-0040223e
 */

void FUN_00402220(void)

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


