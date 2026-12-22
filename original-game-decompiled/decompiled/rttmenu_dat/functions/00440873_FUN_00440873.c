
/* ==== FUN_00440873 @ 00440873 ==== 
 * signature: undefined4 __cdecl FUN_00440873(FILE * param_1)
 * body: 00440873-004408c8
 */

undefined4 __cdecl FUN_00440873(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_00441597((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_004436de(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_00440b62(param_1->_tmpfname);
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


