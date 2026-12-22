
/* ==== FUN_004575ea @ 004575ea ==== 
 * signature: int * __cdecl FUN_004575ea(char * param_1, uint * param_2, uint * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004575ea-004576ec
 */

int * __cdecl
FUN_004575ea(char *param_1,uint *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint local_88 [3];
  undefined1 local_79;
  int *local_8;
  
  _strncpy((char *)local_88,param_1,0xe);
  local_79 = 0;
  puVar1 = FUN_004723b0(local_88,&DAT_0049dbf0);
  if (puVar1 != (uint *)0x0) {
    *(undefined1 *)puVar1 = 0;
  }
  if (DAT_0050d0dc == 0) {
    FUN_00473cf0(local_88,(uint *)&DAT_0049dbf4);
    local_8 = FUN_00468570((LPCSTR)local_88,(int *)param_2,(int *)param_3,param_4,param_5);
  }
  else if (DAT_0050d0dc == 1) {
    FUN_00473cf0(local_88,(uint *)&DAT_0049dbfc);
    local_8 = FUN_004604f0((LPCSTR)local_88,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_00465b80(s__s__d____Unknown_texture_source_t_0049dc10);
  }
  return local_8;
}


