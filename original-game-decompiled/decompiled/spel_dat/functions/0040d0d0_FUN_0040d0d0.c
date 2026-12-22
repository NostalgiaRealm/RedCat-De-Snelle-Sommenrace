
/* ==== FUN_0040d0d0 @ 0040d0d0 ==== 
 * signature: bool __cdecl FUN_0040d0d0(int param_1)
 * body: 0040d0d0-0040d17e
 */

bool __cdecl FUN_0040d0d0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *this;
  
  puVar2 = FUN_004100c0();
  iVar3 = FUN_00410110((int)puVar2);
  iVar4 = FUN_00410610(&DAT_004cb618 + *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1) * 0x18,
                       *(int *)((int)&DAT_004a9260 + param_1 * 0x72));
  iVar3 = (iVar4 * iVar3) / 100;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  iVar4 = FUN_0040d0b0(*(int *)(DAT_00509728 + 0x1c +
                               *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),iVar3);
  iVar3 = iVar4;
  this = (void *)FUN_0040caf0();
  iVar3 = FUN_0040caa0(this,iVar3);
  if ((char)iVar3 != '\0') {
    cVar1 = FUN_0040de60(param_1,iVar4);
    return cVar1 != '\0';
  }
  return false;
}


