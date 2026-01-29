export const typeDefs = `#graphql

type Lang{

    id:ID!
    title:String!
    tickets:[Ticket!]
}

type Dev{

    id:ID!
    name:String!
    verified:Boolean!
    tickets:[Ticket!]
}

type Ticket{

    id:ID!
    problems:Int!
    content:String!
    lang:Lang!
    dev:Dev!
}

type Query{

    langs:[Lang]
    lang(id:ID!):Lang
    devs:[Dev]
    dev(id:ID!):Dev
    tickets:[Ticket]
    ticket(id:ID!):Ticket

}

type Mutation{

    addLang(Lang:AddLangInput!):Lang
    deleteLang(id:ID!):[Lang]
    updateLang(id:ID!,edits:EditLangInput):Lang

}

input AddLangInput{
    title:String!

    
}
input EditLangInput{
        title:String
    }

`