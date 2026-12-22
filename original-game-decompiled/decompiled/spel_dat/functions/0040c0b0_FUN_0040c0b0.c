
/* ==== FUN_0040c0b0 @ 0040c0b0 ==== 
 * signature: undefined4 __cdecl FUN_0040c0b0(int param_1)
 * body: 0040c0b0-0040c0ed
 */

undefined4 __cdecl FUN_0040c0b0(int param_1)

{
  uint uVar1;
  void *this;
  int iVar2;
  
  uVar1 = FUN_0040f140((int *)(&DAT_004ca02e + param_1 * 0xe1));
  if ((char)uVar1 == '\0') {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  iVar2 = param_1;
  this = (void *)FUN_0044cb20();
  uVar1 = FUN_0044cbc0(this,iVar2);
  *(undefined4 *)(&DAT_004ca02a + param_1 * 0xe1) = 0xffffffff;
  return uVar1 & 0xffffff00;
}


