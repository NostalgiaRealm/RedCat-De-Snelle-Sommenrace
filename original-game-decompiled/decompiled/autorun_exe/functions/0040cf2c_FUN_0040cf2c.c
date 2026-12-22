
/* ==== FUN_0040cf2c @ 0040cf2c ==== 
 * signature: undefined4 __register FUN_0040cf2c(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 0040cf2c-0040cf63
 */

undefined4 FUN_0040cf2c(int *param_1,undefined *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_c;
  
  local_c = param_3;
  if ((char)param_1[6] == '\0') {
    local_c = FUN_0040c3bc(param_1,param_2);
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2,&local_c);
    if (cVar1 == '\0') {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}


