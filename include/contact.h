typedef struct
{
    char firstname[30];
    char lastname[30];
} Name;
typedef struct
{
    char street[30];
    char city[30];
    char country[30];
    char zipcode[30];
} Address;
typedef enum
{
    FAMILY,
    FRIEND,
    WORK,
    OTHER
} ContactType;
typedef struct
{
    int id;
    Name name;
    char phone[30];
    char email[30];
    Address address;
    char birthday[30];
    ContactType contact_type;
} Contact;