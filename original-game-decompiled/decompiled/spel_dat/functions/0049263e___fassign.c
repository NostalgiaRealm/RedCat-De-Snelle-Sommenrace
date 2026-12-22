
/* ==== __fassign @ 0049263e ==== 
 * signature: void __cdecl __fassign(int flag, char * argument, char * number)
 * body: 0049263e-0049267b
 * note: Library Function - Single Match  __fassign  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  void *in_ECX;
  void *local_c;
  void *local_8;
  
  if (flag != 0) {
    local_c = in_ECX;
    local_8 = in_ECX;
    FUN_004989f7(in_ECX,(uint *)&local_c,(byte *)number);
    *(void **)argument = local_c;
    *(void **)(argument + 4) = local_8;
    return;
  }
  FUN_00498a24(in_ECX,(uint *)&number,(byte *)number);
  *(char **)argument = number;
  return;
}


