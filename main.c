#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node{
    char character[2];
    int value;
    struct Node* next;

}Node;


Node* create_node(char* character, int value){
    Node * node = malloc(sizeof(Node));
    strcpy(node->character, character);
    node->value = value;
    node->next = NULL;
    return node;

}
Node* append_node(Node *head, char * character, int value){
    Node* new = create_node(character, value);
    if(head == NULL ){
        return new;
    }
    Node* current = head;
    while (current->next != NULL){
        current = current->next;

    }
    current->next = new;
    return head;

}

void print_list(Node* head){
    Node* current = head;
    while(current != NULL){
        printf("Node :%p, Char: %s, Value: %d\n", current, current->character, current->value);
        current = current->next;
    }
}

void free_list(Node * head){
    Node* temp;
    while(head != NULL){
        temp = head;
        head = head->next;
        free(temp);
    }
}

Node* append_at(Node * head, char * character, int value, int key){
    Node* current = head;
    Node *next;
    Node *new;
    if(head == NULL){
        printf("Empty Node.\n");
        return head;
    }
    while (current != NULL){
        
        if(key == current->value){
            
            next = current->next;
            new = create_node(character, value);
            current->next = new;
            new->next = next;

        }
        current = current->next;

    }
    return head;

}

Node* delete_node(Node * head, int key){
    Node* current = head;
    Node* prev = NULL;
    if(head == NULL){
        printf("Empty Node.\n");
        return head;
    }
    while (current != NULL){
        
        if(key == current->value){
            if(prev == NULL){
                head = current->next;
                free(current);
                return head;
            }

            prev->next = current->next;
            free(current);
            return head;
            

        }
        prev = current;
        current = current->next;

    }
    return head;

}


int main(int argc, char *argv[]){
    Node * head = NULL;
    head = append_node(head,"A", 1);
    head = append_node(head,"B", 2);
    head = append_node(head,"C", 3);
    head = append_node(head,"E", 5);
    head = append_node(head,"F", 6);

    if (!head){
        printf("Error no node created\n");
        return 1;
    }

    print_list(head);
    head = append_at(head,"D", 4, 3);
    printf("__________after append 3 ______________________\n");
    print_list(head);
    delete_node(head, 2);
    printf("__________after delete______________________\n");
    print_list(head);
    free_list(head);
    printf("-----------------after free--------\n");
    printf("its gonna segfault if you try to free the list;\n");
    return 0;
}
