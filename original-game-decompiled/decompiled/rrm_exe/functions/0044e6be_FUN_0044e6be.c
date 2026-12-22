
/* ==== FUN_0044e6be @ 0044e6be ==== 
 * signature: undefined4 __cdecl FUN_0044e6be(FILE * param_1)
 * body: 0044e6be-0044e713
 */

undefined4 __cdecl FUN_0044e6be(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_0044f48d((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_004520a7(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_0044e58a(param_1->_tmpfname);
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


