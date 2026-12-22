
/* ==== FUN_0046b2b0 @ 0046b2b0 ==== 
 * signature: int __cdecl FUN_0046b2b0(char * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0046b2b0-0046b323
 */

int __cdecl FUN_0046b2b0(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if (DAT_0050b338 <= param_3) {
    return -1;
  }
  iVar3 = param_3 * 0x44;
  do {
    if ((*(int *)((char *)(DAT_0050b344 + iVar3) + 0x30) != 0) &&
       (iVar2 = __strcmpi((char *)(DAT_0050b344 + iVar3),param_1), iVar2 == 0)) {
      if (param_4 == 0) {
        return param_3;
      }
      bVar1 = FUN_0046af90(param_3);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return param_3;
      }
    }
    param_3 = param_3 + 1;
    iVar3 = iVar3 + 0x44;
    if (DAT_0050b338 <= param_3) {
      return -1;
    }
  } while( true );
}


