
/* ==== FUN_00401a00 @ 00401a00 ==== 
 * signature: undefined4 __cdecl FUN_00401a00(FILE * param_1)
 * body: 00401a00-00401a55
 */

undefined4 __cdecl FUN_00401a00(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_0040206a((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_00401f51(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_00401a89(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1->_flag = 0;
  return uVar2;
}


