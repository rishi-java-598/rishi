import { ApolloServer } from '@apollo/server'
import { startStandaloneServer } from '@apollo/server/standalone'

// data
import db from './_db2.js'

// types
import { typeDefs } from './schema2.js'

// resolvers
const resolvers = {
  Query: 
  {
        langs() {
        return db.langs
        },
        lang(_, args) {
        return db.langs.find((game) => game.id === args.id)
        },
        devs() {
        return db.devs
        },
        dev(_, args) {
        return db.devs.find((dev) => dev.id === args.id)
        },
        tickets() {
        return db.tickets
        },
        ticket(_, args) {
        return db.tickets.find((ticket) => ticket.id === args.id)
        }
    },
    Lang: {
        tickets(parent) {
        return db.tickets.filter((r) => r.lang_id === parent.id)
        }
    },
    Ticket: {
        dev(parent) {
        return db.devs.find((a) => a.id === parent.solved_by)
        },
        lang(parent) {
        return db.langs.find((g) => g.id === parent.lang_id)
        }
    },
    Dev: {
        tickets(parent) {
        return db.tickets.filter((r) => r.solved_by === parent.id)
        }
    },
    Mutation: {
        addLang(_, args) {
        let lang = {
            ...args.lang, 
            id: Math.floor(Math.random() * 10000).toString()
        }
        db.langs.push(lang)

        return lang
        },
        deleteLang(_, args) {
        db.langs = db.langs.filter((g) => g.id !== args.id)

        return db.langs
        },
        updateLang(_, args) {
        db.langs = db.langs.map((g) => {
            if (g.id === args.id) {
            return {...g, ...args.edits}
            }

            return g
        })

        return db.langs.find((g) => g.id === args.id)
        }
    }
}

// server setup
const server = new ApolloServer({
  typeDefs,
  resolvers
})

const { url } = await startStandaloneServer(server, {
  listen: { port: 5000 },
   cors: {
    origin: '*', // allow all origins (DEV ONLY)
    credentials: false
  }
})

console.log(`Server ready at: ${url}`)