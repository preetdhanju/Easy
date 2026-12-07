#include <stdlib.h>

typedef struct {
    int num;
    int index;
} HashEntry;

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int hashSize = 20011;
    
    HashEntry* hashTable = (HashEntry*)calloc(hashSize, sizeof(HashEntry));
    
    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;

    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        
        int hashIndex = complement % hashSize;
        if (hashIndex < 0) hashIndex += hashSize;
        
        while (hashTable[hashIndex].index != 0) {
            if (hashTable[hashIndex].num == complement) {
                result[0] = hashTable[hashIndex].index - 1;
                result[1] = i;
                free(hashTable); 
                return result;
            }
            hashIndex = (hashIndex + 1) % hashSize;
        }
        
        hashIndex = nums[i] % hashSize;
        if (hashIndex < 0) hashIndex += hashSize;
        
        while (hashTable[hashIndex].index != 0) {
            hashIndex = (hashIndex + 1) % hashSize;
        }
                hashTable[hashIndex].num = nums[i];
        hashTable[hashIndex].index = i + 1; 
    }
        free(hashTable);
    *returnSize = 0;
    return NULL;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna