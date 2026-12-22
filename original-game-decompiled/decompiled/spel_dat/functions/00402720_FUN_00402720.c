
/* ==== FUN_00402720 @ 00402720 ==== 
 * signature: undefined __cdecl FUN_00402720(int param_1)
 * body: 00402720-00402786
 */

void __cdecl FUN_00402720(int param_1)

{
  undefined4 *this;
  int iVar1;
  int iVar2;
  
  if (param_1 < 3) {
    FUN_00483730((byte *)s_Illegal_cop__this_is_a_racer___s_004a5844);
    return;
  }
  iVar2 = 0;
  iVar1 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  this = (undefined4 *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  do {
    if ((&DAT_004cb7d8)[iVar2] == iVar1) {
      (&DAT_004cb7d8)[iVar2] = 0xffffffff;
      iVar2 = 0x14;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  *this = 0xffffffff;
  FUN_004022c0(this,0xffffffff,param_1);
  return;
}


