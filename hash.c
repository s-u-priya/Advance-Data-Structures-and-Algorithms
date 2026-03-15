#include<stdio.h>
#include<stdlib.h>
#define SIZE 10
int i;
struct node{
	int key;
	struct node *next;
};
void initialize(struct node* table[]){
	for(i = 0; i < SIZE; i++)
	table[i] = NULL;
}
int hash(int key){
	return key % SIZE;
}
//insert for a key
void insert(struct node* table[], int key){
	int index = hash(key);
	struct node* new_node = (struct node*)malloc(sizeof(struct node));
	new_node -> key = key;
	new_node -> next = table[index];
	table[index] = new_node;
	printf("Inserted %d\n",key);
}
//search for a key
int search(struct node* table[],int key){
	int index = hash(key);
	struct node* temp = table[index];
	while(temp != NULL){
		if(temp->key == key)
		return 1;
		temp = temp->next;
	}
	return 0;
}
void delete
