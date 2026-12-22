
/* ==== FUN_0040d2a0 @ 0040d2a0 ==== 
 * signature: undefined4 __cdecl FUN_0040d2a0(int param_1)
 * body: 0040d2a0-0040d346
 */

undefined4 __cdecl FUN_0040d2a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 0x1c) &&
     (*(int *)((int)&DAT_004a9260 + param_1 * 0x72) != 0)) {
    iVar2 = FUN_004106b0((int)(&DAT_004cb618 + *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1) * 0x18)
                        );
    iVar1 = *(int *)((int)&DAT_004a9260 + param_1 * 0x72);
    if ((*(int *)(&DAT_004ca03a + param_1 * 0xe1) == iVar1) &&
       (((float)(iVar2 / 1000) < *(float *)(&DAT_004ca03e + param_1 * 0xe1) && (0 < iVar1)))) {
      FUN_0040dfa0(param_1,DAT_005005e8 + 1 == iVar1);
      return 1;
    }
  }
  return 0;
}


