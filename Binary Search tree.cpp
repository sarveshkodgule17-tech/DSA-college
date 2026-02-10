#include<stdio.h>
#include<stdlib.h>

struct node 
{
      struct node *lchild;
      struct node *rchild;
      int data;
}*root= NULL, *p;


struct node *insert(struct node *root, int data)
{
	
 p=(struct node *)malloc(sizeof(struct node));
 p->data=data;
       if(root==NULL)
       {
     p->lchild=NULL;
     p->rchild=NULL;
             root=p;
        }
         else if(data<root->data)
         {
                 root->lchild=insert(root->lchild, data);
           }
           else
                  {
                                root->rchild=insert(root->rchild,data);
                     }
                          
                           return root;
 }
 
 struct node *search(struct node *root,int data)
 {
 	
             if(root==NULL)
             {
                     return 0;
               }
                 else if((root->data)==data)
                      {
                                 return root ;
                          }
                                else  if((root->data)>data)
                                         {
                                                     return(search(root->lchild,data));
                                                    }
                                                            else
                                                                    {
	 return(search(root->rchild,data));
     }
}


void preorder(struct node *root)
{

        if(root!=NULL)
        {
                  printf("%d\t",root->data);
                  preorder(root->lchild);
                  preorder(root->rchild);
          }
}           

void inorder(struct node *root)
{

        if(root!=NULL)
        {
                  inorder(root->lchild);
                  printf("%d\t",root->data);                
                  inorder(root->rchild);
          }
}           

void postorder(struct node *root)
{

        if(root!=NULL)
        {
                  postorder(root->lchild);
                  postorder(root->rchild);
                  printf("%d\t",root->data);
          
          }
}                  
        
        
 int main()
 {         
         int option,ch, element, s, value;
                  do
                  {
                       
                    
                              printf("1.Insertion\n2.Searching\n3.Preorder\n4.Inorder\n5.Postorder\n6.Exit\nEnter your option");
                              scanf("%d",&option);
                               
                                 switch(option)
                                     {
                                                  case 1:
                                                                   
	                                              printf("Enter an element\n");
                                                                  scanf("%d",&element);
                                                                      
                                                                      root=insert(root,element);
                                                                      break; 
                                           
                                                 case 2:
                                                                    printf("\nEnter an value to search\n");
                                                                    scanf("%d",&value);
                                                                    p=search(root,value);
                                                                            
                                                                            if(s==1)
                                                                       {
                                                                                  printf("%d is present",value);
                                                                          }                                                              
                                                                       else
                                                                        { 
                                                                            printf("%d is not present",value);
                                                                           }                                                           
                                  
                                                                      break;
                                                case 3:
                                                             preorder(root);
                                                             break;
                                                                 
                                                case 4:
                                                       inorder(root);                                                                                                                
                                                              break;
         
                                                case 5:
                                                                     postorder(root);
                                                                    break;
             
                                                case 6:     
                                                                exit(0);
                                                                       default:
                                                                                         printf("Enter correct option");
                                        }
                                                   printf("Do u want to continue(Yes=1 or No=0)");
                                                   scanf("%d",&ch);
                       }while(ch==1);

}                                    


